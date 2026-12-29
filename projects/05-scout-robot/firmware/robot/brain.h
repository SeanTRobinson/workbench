// ===== The robot's autonomous behaviour. This is the file to play with. =====
// Plain C++, no hardware calls: senses + map in, action out. brain() runs about 20 times a second.
// He looks left and right, picks the most open and least visited way, turns to face it and goes.
#pragma once
#include <stdlib.h>
#include "mapper.h"

struct Senses { int distCm; bool bumpL, bumpR; unsigned long now; };   // distCm: -1 = no echo
struct Action { int left, right; int lookDeg; bool beep; };            // speeds -100..100, look + = left

const int STOP_CM = 25;        // stop and re-think when something is closer than this
const int CRUISE  = 70;        // speeds in percent
const int SLOW    = 55;        // used when something is getting near
const int TURN    = 75;
const int LOOKS[5] = {0, 35, 70, -35, -70};   // where he looks when choosing a way
const unsigned long LOOK_MS = 350;            // time for the head to get there
const int NEW_GROUND = 60;     // how much he prefers unexplored places (0 = not at all)

enum State { SCAN, TURNING, DRIVE, BACK };
struct Brain {
  State state = SCAN; unsigned long since = 0;
  int look = 0, scanCm[5] = {0}; float target = 0; int turnDir = 1; bool seen = false;
  int lastCm = -1, same = 0, bumps = 0; unsigned long lastBump = 0;

  void reset(unsigned long now) { state = SCAN; since = now; look = 0; seen = false; same = 0; bumps = 0; lastCm = -1; }
  void go(State s, unsigned long now) { state = s; since = now; }
  void turnBy(float deg, const Mapper& m, unsigned long now) {
    target = m.heading + deg;
    if (target > 180) target -= 360;
    if (target < -180) target += 360;
    turnDir = deg >= 0 ? 1 : -1; go(TURNING, now);
  }
  static float diff(float a, float b) { float d = a - b; while (d > 180) d -= 360; while (d < -180) d += 360; return d; }

  Action step(const Senses& s, Mapper& m) {
    if (s.distCm >= 0) seen = true;
    int d = s.distCm < 0 ? 400 : s.distCm;          // no echo = far away
    unsigned long t = s.now - since;

    if ((s.bumpL || s.bumpR) && state != BACK) {    // hit something: remember it, back off
      float a = Mapper::rad(m.heading + (s.bumpL ? 30 : -30));
      m.mark(m.x + 13 * cosf(a), m.y + 13 * sinf(a), 8);
      turnDir = s.bumpL ? -1 : 1;                   // turn away from the side that was hit
      bumps = s.now - lastBump < 8000 ? bumps + 1 : 1; lastBump = s.now;
      go(BACK, s.now); return {0, 0, 0, true};
    }
    switch (state) {
      case SCAN: {
        if (!seen) return {0, 0, 0, false};         // eyes never answered: stay put
        if (t >= LOOK_MS) {
          scanCm[look] = d;
          since = s.now;
          if (++look == 5) {                        // choose the best direction
            int best = -1, bestScore = -1000000;
            for (int k = 0; k < 5; k++) {
              if (scanCm[k] < STOP_CM + 10) continue;
              int c = scanCm[k] > 150 ? 150 : scanCm[k];
              int score = c + m.newness(LOOKS[k], scanCm[k]) * NEW_GROUND / 100 - abs(LOOKS[k]) / 5 + rand() % 12;
              if (score > bestScore) { bestScore = score; best = k; }
            }
            look = 0;
            if (best < 0) turnBy(rand() % 2 ? 140 : -140, m, s.now);   // boxed in: turn right round
            else if (LOOKS[best] == 0) go(DRIVE, s.now);
            else turnBy(LOOKS[best], m, s.now);
            return {0, 0, 0, false};
          }
        }
        return {0, 0, LOOKS[look], false};
      }
      case TURNING: {                               // +1 = spin left
        float left = diff(target, m.heading) * turnDir;
        if (left < 8 || t > 3000) { lastCm = -1; same = 0; go(DRIVE, s.now); return {0, 0, 0, false}; }
        return {-TURN * turnDir, TURN * turnDir, 0, false};
      }
      case DRIVE: {
        if (t < 350) return {0, 0, 0, false};     // let the head get back to straight ahead
        if (d < STOP_CM) { look = 0; go(SCAN, s.now); return {0, 0, 0, true}; }
        // wheels turning but the view not changing = stuck on something low
        if (lastCm >= 0 && d < 200 && abs(d - lastCm) <= 1) same++; else { same = 0; lastCm = d; }
        if (same > 60) { same = 0; turnDir = rand() % 2 ? 1 : -1; go(BACK, s.now); return {0, 0, 0, true}; }
        if (t > 4000) { look = 0; go(SCAN, s.now); return {0, 0, 0, false}; }   // stop for a look round
        int v = d < 60 ? SLOW : CRUISE;
        return {v, v, 0, false};
      }
      case BACK:
        if (t > 600) {
          float deg = bumps >= 3 ? 160 : 60 + rand() % 50;
          turnBy(deg * turnDir, m, s.now);
          return {0, 0, 0, false};
        }
        return {-CRUISE, -CRUISE, 0, false};
    }
    return {0, 0, 0, false};
  }
};
