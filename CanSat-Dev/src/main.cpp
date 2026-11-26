// CanSat/src/main.cpp 
#include <Wire.h>
#include <Arduino.h>
#include "LoRa_sx1278_mod.h"

void setup() {
  Serial.begin(115200);
  delay(10);

  LoRaInit();
}

String wait(){
  String msg;
  int max_time = 2000;

  while(msg == "" && max_time > 0) {
    msg = LoRaReceive();
    delay(1);
    max_time -= 1;
  }

  return msg;
}

String led_status = "1";

void loop() {
  LoRaSend(led_status);
  delay(5);
  Serial.println("Enviando led_status-> "+led_status);

  String msg = wait();

  if (msg != ""){
    Serial.println("Respuesta recibida: " + msg);

    if(msg == "0"){
      led_status = "1";
    } else {
      led_status = "0";
    }
  }
  delay(333);
}
