#pragma once
#include "Arduino.h"
// flush, clear and parsePacket are only named by inline helpers in fcn_declare.h (WLED 16.1); nothing calls them here.
class WiFiUDP {
 public:
  int begin(uint16_t) { return 0; }
  void stop() {}
  void flush() {}
  void clear() {}
  int parsePacket() { return 0; }
};
