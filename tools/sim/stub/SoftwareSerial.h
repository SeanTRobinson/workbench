#pragma once
#include <string>
#include "Arduino.h"
struct SoftwareSerial { std::string in; SoftwareSerial(int, int) {} void begin(long) {} int available() { return in.size(); } char read() { char c = in[0]; in.erase(0, 1); return c; } };
