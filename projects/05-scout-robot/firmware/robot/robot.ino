// ScoutBot: ESP32 4WD robot. Manual (phone web page) or autonomous (brain.h), picked by the switch.
// Join Wi-Fi "ScoutBot", open http://192.168.4.1
#include <WiFi.h>
#include <WebServer.h>
#include <ArduinoOTA.h>
#include "config.h"
#include "hardware.h"
#include "brain.h"
#include "imu.h"
#include "page.h"

WebServer web(80);
// ---- map calibration: only matters for how true the map looks ----
const float CM_PER_SEC_FULL = 50;    // drive forward 2 s at speed 70: measure cm, divide by 1.4
const float DEG_PER_SEC_FULL = 220;  // only used without a gyro

Brain brain;
Mapper mapper;
int motorL = 0, motorR = 0, headDeg = 0;
unsigned long headSince = 0, lastPose = 0;
int cm = -1, cmdL = 0, cmdR = 0;
unsigned long lastCmd = 0, lastTick = 0, autoStart = 0, beepUntil = 0;
bool wasAuto = false, seenEyes = false;

bool autoMode() { return digitalRead(PIN_MODE) == LOW; }

void handleDrive() {                 // /drive?l=-100..100&r=-100..100  (an LLM can use this later)
  if (autoMode()) { web.send(409, "text/plain", "autonomous"); return; }
  cmdL = constrain(web.arg("l").toInt(), -100, 100);
  cmdR = constrain(web.arg("r").toInt(), -100, 100);
  lastCmd = millis();
  web.send(200, "text/plain", "ok");
}
void handleStatus() {
  char j[200];
  snprintf(j, sizeof j, "{\"mode\":\"%s\",\"cm\":%d,\"bumpL\":%d,\"bumpR\":%d,\"x\":%d,\"y\":%d,\"h\":%d,\"gyro\":%d,\"labels\":[",
           autoMode() ? "autonomous" : "manual", cm, bumpL(), bumpR(), (int)mapper.x, (int)mapper.y, (int)mapper.heading, gyroOk);
  String out = j;
  for (int i = 0; i < mapper.nLabels; i++) {
    Label& l = mapper.labels[i];
    snprintf(j, sizeof j, "%s{\"n\":\"%s\",\"x\":%d,\"y\":%d}", i ? "," : "", l.name, l.x, l.y);
    out += j;
  }
  web.send(200, "application/json", out + "]}");
}
void handleMap() {
  static char cells[MAP_N * MAP_N + 1];
  mapper.encode(cells);
  web.send(200, "text/plain", cells);
}
void handleLabel() {                 // /label?name=sofa&ahead=1   or   &x=cm&y=cm
  float x = web.arg("x").toInt(), y = web.arg("y").toInt();
  if (web.hasArg("ahead")) {
    int d = (cm < 0 || cm > 200) ? 30 : cm;
    float a = Mapper::rad(mapper.heading + headDeg);
    x = mapper.x + (SONAR_AHEAD_CM + d) * cosf(a); y = mapper.y + (SONAR_AHEAD_CM + d) * sinf(a);
  }
  bool ok = mapper.addLabel(web.arg("name").c_str(), x, y);
  web.send(ok ? 200 : 400, "text/plain", ok ? "ok" : "no room or no name");
}
void handleNewMap() { mapper.reset(); brain.reset(millis()); web.send(200, "text/plain", "ok"); }

void go(int l, int r) { motorL = l; motorR = r; drive(l, r); }
void turnHead(int deg) { if (deg != headDeg) { headDeg = deg; headSince = millis(); } look(deg); }

// work out how far he has moved since last time, from the gyro and how long the motors ran
void updatePose(unsigned long now) {
  float dt = (now - lastPose) / 1000.0f; lastPose = now;
  float cmMoved = (motorL + motorR) / 200.0f * CM_PER_SEC_FULL * dt;
  float deg = gyroOk ? gyroTake() : (motorR - motorL) / 200.0f * DEG_PER_SEC_FULL * dt;
  mapper.move(cmMoved, deg);
}

void setup() {
  hardwareBegin();
  imuBegin();                        // keep him still for this second
  WiFi.softAP(AP_NAME, AP_PASS);
  web.on("/", [] { web.send_P(200, "text/html", PAGE); });
  web.on("/drive", handleDrive);
  web.on("/status", handleStatus);
  web.on("/map", handleMap);
  web.on("/label", handleLabel);
  web.on("/newmap", handleNewMap);
  web.begin();
  ArduinoOTA.setHostname("scoutbot");
  ArduinoOTA.setPassword(AP_PASS);
  ArduinoOTA.onStart([] { go(0, 0); buzz(false); });
  ArduinoOTA.begin();
  buzz(true); delay(80); buzz(false);
  lastPose = millis();
}

void loop() {
  web.handleClient();
  ArduinoOTA.handle();
  imuPoll();
  unsigned long now = millis();
  if (now - lastTick < 50) return;
  lastTick = now;
  updatePose(now);
  cm = readCm();
  if (seenEyes && now - headSince > 300) mapper.ray(headDeg, cm);    // only once the head has stopped
  if (cm >= 0) seenEyes = true;

  if (autoMode()) {
    if (!wasAuto) { wasAuto = true; autoStart = now; go(0, 0); beepUntil = now + 300; }
    if (now - autoStart < 2000) { brain.reset(now); go(0, 0); }   // 2 s to take your hand away
    else {
      Action a = brain.step({cm, bumpL(), bumpR(), now}, mapper);
      go(a.left, a.right); turnHead(a.lookDeg);
      if (a.beep) beepUntil = now + 80;
    }
  } else {
    if (wasAuto) { wasAuto = false; cmdL = cmdR = 0; turnHead(0); }
    if (now - lastCmd > FAILSAFE_MS) cmdL = cmdR = 0;                // failsafe
    go(cmdL, cmdR);
  }
  buzz(now < beepUntil);
}
