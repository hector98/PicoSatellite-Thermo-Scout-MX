// CanSat/src/GPS_module.cpp
#include "GPS_module.h"

HardwareSerial GPS(0);

bool GPSInit(void){
  GPS.begin(9600, SERIAL_8N1, GPS_RX, GPS_TX);
  return true;
}

String GPSAvailable(void) {
  String data = " - Sin gps";
  while (GPS.available()){
    char c = GPS.read();
    data = gps.encode(c);
  }

  return data;
}

String getLatitude(void){
  String latitude = "s/d";

  if (gps.location.isValid()) {
    latitude = gps.location.lat();
  }

  return latitude;
}

String getHdop(void) {
  String data = GPSAvailable();
  String hdop = "s/hdop";

  if(gps.hdop.isValid()){
    hdop = String(gps.hdop.value() / 100.0, 1);
  }

  return hdop + data;
}

