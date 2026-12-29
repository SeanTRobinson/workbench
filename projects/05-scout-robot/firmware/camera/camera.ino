// ScoutBot eyes: Freenove ESP32-S3-WROOM CAM. Joins the robot's Wi-Fi and serves video.
// Arduino IDE: board "ESP32S3 Dev Module", PSRAM "OPI PSRAM".
// Live:  http://192.168.4.200:81/stream    One photo: http://192.168.4.200/capture
#include <WiFi.h>
#include "esp_camera.h"
#include "img_converters.h"
#include "esp_http_server.h"

const char *WIFI_NAME = "ScoutBot";
const char *WIFI_PASS = "CHANGE-ME-BEFORE-UPLOAD";   // same as AP_PASS in robot/config.h
const IPAddress MY_IP(192, 168, 4, 200), ROBOT(192, 168, 4, 1), MASK(255, 255, 255, 0);

// Some camera sensors can't make JPEG themselves: then we convert each picture here.
static bool toJpeg(camera_fb_t *fb, uint8_t **buf, size_t *len) {
  if (fb->format == PIXFORMAT_JPEG) { *buf = fb->buf; *len = fb->len; return true; }
  return frame2jpg(fb, 70, buf, len);
}

static esp_err_t captureHandler(httpd_req_t *req) {
  camera_fb_t *fb = esp_camera_fb_get();
  if (!fb) return httpd_resp_send_500(req);
  uint8_t *buf; size_t len;
  esp_err_t r = ESP_FAIL;
  if (toJpeg(fb, &buf, &len)) {
    httpd_resp_set_type(req, "image/jpeg");
    r = httpd_resp_send(req, (const char *)buf, len);
    if (buf != fb->buf) free(buf);
  } else httpd_resp_send_500(req);
  esp_camera_fb_return(fb);
  return r;
}

static esp_err_t streamHandler(httpd_req_t *req) {
  httpd_resp_set_type(req, "multipart/x-mixed-replace;boundary=frame");
  char head[80];
  while (true) {
    camera_fb_t *fb = esp_camera_fb_get();
    if (!fb) return ESP_FAIL;
    uint8_t *buf; size_t len;
    if (!toJpeg(fb, &buf, &len)) { esp_camera_fb_return(fb); return ESP_FAIL; }
    int n = snprintf(head, sizeof head, "\r\n--frame\r\nContent-Type: image/jpeg\r\nContent-Length: %u\r\n\r\n", (unsigned)len);
    esp_err_t r = httpd_resp_send_chunk(req, head, n);
    if (r == ESP_OK) r = httpd_resp_send_chunk(req, (const char *)buf, len);
    if (buf != fb->buf) free(buf);
    esp_camera_fb_return(fb);
    if (r != ESP_OK) return r;            // viewer went away
  }
}

void serve(uint16_t port, const char *path, esp_err_t (*fn)(httpd_req_t *)) {
  httpd_config_t cfg = HTTPD_DEFAULT_CONFIG();
  cfg.server_port = port;
  cfg.ctrl_port = 32768 + port;
  cfg.lru_purge_enable = true;
  httpd_handle_t s = NULL;
  if (httpd_start(&s, &cfg) != ESP_OK) return;
  httpd_uri_t u = {};
  u.uri = path; u.method = HTTP_GET; u.handler = fn;
  httpd_register_uri_handler(s, &u);
}

void setup() {
  Serial.begin(115200);
  camera_config_t c = {};
  c.ledc_channel = LEDC_CHANNEL_0; c.ledc_timer = LEDC_TIMER_0;
  c.pin_d0 = 11; c.pin_d1 = 9;  c.pin_d2 = 8;  c.pin_d3 = 10;
  c.pin_d4 = 12; c.pin_d5 = 18; c.pin_d6 = 17; c.pin_d7 = 16;
  c.pin_xclk = 15; c.pin_pclk = 13; c.pin_vsync = 6; c.pin_href = 7;
  c.pin_sccb_sda = 4; c.pin_sccb_scl = 5;
  c.pin_pwdn = -1; c.pin_reset = -1;
  c.xclk_freq_hz = 20000000;
  c.pixel_format = PIXFORMAT_JPEG;
  c.frame_size = FRAMESIZE_VGA;           // 640x480
  c.jpeg_quality = 12;
  c.fb_count = 2;
  c.fb_location = CAMERA_FB_IN_PSRAM;
  c.grab_mode = CAMERA_GRAB_LATEST;
  esp_err_t err = esp_camera_init(&c);
  if (err == ESP_ERR_NOT_SUPPORTED) {     // no JPEG on this sensor: take raw pictures, smaller
    Serial.println("Sensor has no JPEG, converting in software.");
    esp_camera_deinit();
    c.pixel_format = PIXFORMAT_RGB565;
    c.frame_size = FRAMESIZE_QVGA;        // 320x240
    err = esp_camera_init(&c);
  }
  if (err != ESP_OK) {
    while (true) { Serial.printf("Camera failed 0x%x. PSRAM on? Ribbon seated?\n", err); delay(2000); }
  }
  WiFi.mode(WIFI_STA);
  WiFi.config(MY_IP, ROBOT, MASK);
  WiFi.setAutoReconnect(true);
  WiFi.begin(WIFI_NAME, WIFI_PASS);
  WiFi.setSleep(false);                   // smoother video
  serve(80, "/capture", captureHandler);
  serve(81, "/stream", streamHandler);
}

void loop() {
  static uint32_t lost = 0, said = 0;
  if (millis() - said > 2000) {           // report to Serial Monitor (115200)
    said = millis();
    if (WiFi.status() == WL_CONNECTED) Serial.printf("Camera OK, joined %s. Photo: http://%s/capture\n", WIFI_NAME, WiFi.localIP().toString().c_str());
    else Serial.printf("Camera OK, but can't join \"%s\" (status %d). Robot on? Same password?\n", WIFI_NAME, WiFi.status());
  }
  if (WiFi.status() == WL_CONNECTED) lost = millis();
  else if (millis() - lost > 10000) { WiFi.disconnect(); WiFi.begin(WIFI_NAME, WIFI_PASS); lost = millis(); }
  delay(200);
}
