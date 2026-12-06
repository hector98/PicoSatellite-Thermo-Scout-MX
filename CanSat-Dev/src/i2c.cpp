//CanSat/src/i2c.cpp
#include "i2c.h"

bool i2cInit(void) {
  if (!Wire.begin(SDA, SCL)) {
    return false;
  } 

  return true;
}
