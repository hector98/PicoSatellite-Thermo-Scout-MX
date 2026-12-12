// CanSat/src/GPS_module.h
#include <TinyGPS++.h>
#include <HardwareSerial.h>

#define GPS_RX 21
#define GPS_TX 20

extern TinyGPSPlus gps;

bool GPSInit(void);
String getLatitude(void);
String getHdop(void);
