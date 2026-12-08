// CanSat/src/main.cpp 
#include <Wire.h>
#include <Arduino.h>
#include "LoRa_sx1278_mod.h"
#include "i2c.h"
#include "Bme_280_mod.h"
#include "mq_sensor.h"

Adafruit_BME280 bme;

#define LED 21

bool i2c_state;
bool bme_280_state;

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);
  
  delay(5);

  i2c_state = i2cInit();
  bme_280_state = BMEInit();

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

  //LoRaSend(led_status);
  delay(400);
  Serial.println("Temperatura: " + getTemperature());
  delay(400);
  Serial.println(getHumidity());
  delay(400);
  Serial.println("pressure => " + getPressure());
  delay(400);
  Serial.println("Altitud => " + getAltitude());
  
  delay(200);
  Serial.println("PPM Value => " + getPpmCo2());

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
