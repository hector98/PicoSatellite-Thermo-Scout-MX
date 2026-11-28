// CanSat/src/main.cpp 
#include <Wire.h>
#include <Arduino.h>
#include "LoRa_sx1278_mod.h"

#define LED 8

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
  digitalWrite(LED, HIGH);
  delay(5);

  LoRaInit();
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

void loop() {
  LoRaSend(led_status);
  delay(1);

  String msg = wait();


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
