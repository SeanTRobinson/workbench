// ===== ScoutBot settings: change these =====
#pragma once
// Robot's own Wi-Fi network
#define AP_NAME  "ScoutBot"
#define AP_PASS  "CHANGE-ME-BEFORE-UPLOAD"      // CHANGE: 8+ characters. Also the over-the-air upload password

// Motor pins: {IN1, IN2} per motor
const int FL[2] = {32, 33}, RL[2] = {25, 26}, FR[2] = {16, 17}, RR[2] = {18, 19};
const int PIN_TRIG = 23, PIN_ECHO = 34, PIN_SERVO = 13;
const int PIN_BUMP_L = 27, PIN_BUMP_R = 22, PIN_BUZZ = 21;
const int PIN_MODE = 4;               // switch to GND = autonomous, open = manual
const bool ACTIVE_BUZZER = false;     // false = passive buzzer (through 220 ohm), true = active

// ---- calibration ----
const bool INV_FL = false, INV_RL = false, INV_FR = false, INV_RR = false;  // true = wheel runs backwards
const int MAX_PWM = 180;              // of 255. Keeps TT motors near 6 V. Don't raise
const int SERVO_CENTRE_US = 1500;     // nudge by 30 until the eyes face straight ahead
const int SERVO_US_PER_DEG = 10;      // negative if "left" looks right
const unsigned long FAILSAFE_MS = 400;
