// ===== Where the robot thinks it is, and the map it has drawn. Plain C++, no hardware calls. =====
// x = the way he faced at switch-on, y = to his left, heading in degrees (+ = turned left).
#pragma once
#include <math.h>
#include <stdint.h>
#include <string.h>

const int MAP_N = 80;            // 80 x 80 squares
const int CELL_CM = 10;          // = 8 m x 8 m, starting in the middle
const int SONAR_AHEAD_CM = 8;    // eyes are this far in front of the robot's centre
const int MAX_LABELS = 30;

struct Label { int x, y; char name[20]; };

struct Mapper {
  float x = 0, y = 0, heading = 0;
  int8_t occ[MAP_N][MAP_N];      // + = something there, - = clear, 0 = never seen
  uint8_t been[MAP_N][MAP_N];    // how often he has driven over it
  Label labels[MAX_LABELS]; int nLabels = 0;

  Mapper() { reset(); }
  void reset() { x = y = heading = 0; nLabels = 0; memset(occ, 0, sizeof occ); memset(been, 0, sizeof been); }

  static int idx(float cm) { return (int)floorf(cm / CELL_CM) + MAP_N / 2; }
  static bool in(int i, int j) { return i >= 0 && j >= 0 && i < MAP_N && j < MAP_N; }
  static float rad(float d) { return d * 0.0174533f; }

  void bump(int i, int j, int by) {
    int v = occ[i][j] + by;
    occ[i][j] = v > 8 ? 8 : v < -4 ? -4 : v;
  }
  // moved `cm` forward, turned `deg` left
  void move(float cm, float deg) {
    heading += deg;
    while (heading > 180) heading -= 360;
    while (heading < -180) heading += 360;
    x += cm * cosf(rad(heading)); y += cm * sinf(rad(heading));
    int i = idx(x), j = idx(y);
    if (in(i, j) && cm != 0) { if (been[i][j] < 250) been[i][j]++; occ[i][j] = -4; }
  }
  // one distance reading, taken with the head turned `lookDeg`
  void ray(int lookDeg, int cm) {
    float a = rad(heading + lookDeg);
    float ox = x + SONAR_AHEAD_CM * cosf(rad(heading)), oy = y + SONAR_AHEAD_CM * sinf(rad(heading));
    int reach = cm < 0 || cm > 200 ? 100 : cm;       // nothing heard: only trust the first metre
    int li = -1, lj = -1;
    for (int d = 0; d < reach - CELL_CM / 2; d += CELL_CM / 2) {
      int i = idx(ox + d * cosf(a)), j = idx(oy + d * sinf(a));
      if (in(i, j) && (i != li || j != lj)) bump(i, j, -1);
      li = i; lj = j;
    }
    if (cm >= 0 && cm <= 200) mark(ox + cm * cosf(a), oy + cm * sinf(a), 3);
  }
  void mark(float px, float py, int by) { int i = idx(px), j = idx(py); if (in(i, j)) bump(i, j, by); }

  // how unexplored is the ground in that direction? 0..100
  int newness(int lookDeg, int cm) const {
    float a = rad(heading + lookDeg); int total = 0, fresh = 0;
    int reach = cm < 0 || cm > 150 ? 150 : cm;
    for (int d = 20; d <= reach; d += CELL_CM) {
      int i = idx(x + d * cosf(a)), j = idx(y + d * sinf(a));
      total++; if (in(i, j) && !been[i][j]) fresh++;
    }
    return total ? 100 * fresh / total : 0;
  }
  bool addLabel(const char* name, float px, float py) {
    if (nLabels >= MAX_LABELS || !name[0]) return false;
    Label& l = labels[nLabels++];
    l.x = (int)px; l.y = (int)py;
    int n = 0;
    for (const char* c = name; *c && n < 19; c++) if (*c != '"' && *c != '\\' && (unsigned char)*c >= 32 && (unsigned char)*c < 127) l.name[n++] = *c;
    l.name[n] = 0;
    return true;
  }
  // one character per square for the web page: 0 unseen, 1 clear, 2 wall, 3 driven on
  void encode(char* out) const {
    for (int i = 0; i < MAP_N; i++) for (int j = 0; j < MAP_N; j++)
      *out++ = occ[i][j] > 1 ? '2' : been[i][j] ? '3' : occ[i][j] < 0 ? '1' : '0';
  }
};
