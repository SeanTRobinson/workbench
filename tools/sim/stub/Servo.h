#pragma once
#include "Arduino.h"
struct Servo { int pin = 0, angle = 90; void attach(int p) { pin = p; } void detach() {} void write(int a) { assert(a >= 0 && a <= 180); angle = a; } };
