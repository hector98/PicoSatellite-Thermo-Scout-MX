// CanSat/src/main.cpp 
#include <Wire.h>
#include <Arduino.h>
#include "LoRa_sx1278_mod.h"
#include "i2c.h"
#include "Bme_280_mod.h"
#include "mq_sensor.h"
#include "set_free.h"
#include "GPS_module.h"

Adafruit_BME280 bme;
TinyGPSPlus gps;

#define LED 21

bool i2c_state;
bool bme_280_state;
bool set_free_init;
bool gps_module;

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);
  
  delay(5);

  i2c_state = i2cInit();
  bme_280_state = BMEInit();
  set_free_init = setFreeInit();
  gps_module = GPSInit();

  Serial.println("GPS => " + gps_module);
  delay(5000);
  //LoRaInit();
}


String wait(){
  String msg;
  int max_time = 500;

  while(msg == "" && max_time > 0) {
    msg = LoRaReceive();
    delay(1);
    max_time -= 1;
  }

  return msg;
}

String led_status = "___________________1";

void succesfull() {}


void loop() {

  Serial.println(rebootSetFree());
  //LoRaSend(led_status);
  delay(100);
  Serial.println("Temperatura: " + getTemperature());
  delay(100);
  Serial.println(getHumidity());
  delay(100);
  Serial.println("pressure => " + getPressure());
  delay(100);
  Serial.println("Altitud => " + getAltitude());
  
  delay(100);
  Serial.println("PPM Value => " + getPpmCo2());

  Serial.println(setFreeCanSat());
  delay(500);

  Serial.println(getLatitude());
  delay(500);

  Serial.println(getHdop());
  delay(200);


  //String msg = wait();
  String msg = "";


  if (msg != ""){

    if(msg == "___________________0"){
      led_status = "___________________1";
      digitalWrite(LED, HIGH);
    } else {
      led_status = "___________________0";
      digitalWrite(LED, LOW);
    }

  }

}
