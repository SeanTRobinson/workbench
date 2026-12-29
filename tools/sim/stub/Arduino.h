// Just enough of Arduino to run the sketch logic on a PC.
#pragma once
#include <cstdio>
#include <cstdlib>
#include <cstdint>
#include <cassert>
#include <string>
#include <algorithm>
typedef uint8_t byte;
#define HIGH 1
#define LOW 0
#define OUTPUT 1
#define INPUT_PULLUP 2
#define A0 14
#define min(a,b) ((a)<(b)?(a):(b))
#define max(a,b) ((a)>(b)?(a):(b))
inline unsigned long now_ms = 0;
inline int pinOut[32], pwmOut[32];
void world();                       // each test supplies the outside world
int readPin(int pin);
inline unsigned long millis() { return now_ms; }
inline unsigned long micros() { return now_ms * 1000 + 7; }
inline void delay(unsigned long ms) { while (ms--) { now_ms++; world(); } }
inline void pinMode(int, int) {}
inline void digitalWrite(int p, int v) { pinOut[p] = v; }
inline int digitalRead(int p) { return readPin(p); }
inline void analogWrite(int p, int v) { pwmOut[p] = v; }
inline int analogRead(int) { return 42; }
inline void tone(int, int, int = 0) {}
inline void randomSeed(unsigned long s) { srand(s); }
inline long random(long n) { return rand() % n; }
