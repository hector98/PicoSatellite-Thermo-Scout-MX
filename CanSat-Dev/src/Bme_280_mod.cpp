//CanSat/src/Bme_280_mod.cpp 
#include "Bme_280_mod.h"

bool BMEInit(void) {

  if(!bme.begin(BME_280_ADDR)){
    return false;
  }

  return true;
}

String getTemperature(void) {
  float temp = bme.readTemperature();

  return String(temp, 1);
}

String getHumidity() {
  float humidity = bme.readHumidity();

  return String(humidity, 1);
}

String getPressure() {
  int pressure = bme.readPressure();

  return String(pressure);
}

String getAltitude() {
  float temp = bme.readTemperature();
  float press = bme.readPressure();

  float altitude = ((temp + 273.15) / 0.0065) * (pow((101325 / press), 0.190263) -1);

  return String(altitude, 1);
}
