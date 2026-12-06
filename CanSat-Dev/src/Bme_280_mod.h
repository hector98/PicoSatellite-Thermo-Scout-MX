//CanSat/src/Bme_280_mod.h 
#include <Adafruit_BME280.h>
#include <Wire.h>

#define BME_280_ADDR 0x76

extern Adafruit_BME280 bme;

bool BMEInit(void);
String getTemperature(void);
String getHumidity(void);
String getPressure(void);
String getAltitude(void);
