//LandStation/src/main.cpp
#include <Wire.h>
#include <Arduino.h>
#include "LoRa_sx1278_mod.h"

#define LED 4

void setup() {
  Serial.begin(115200);
  delay(10);

  pinMode(LED, OUTPUT);
  //digitalWrite(LED, HIGH);

  LoRaInit();
  Serial.println("LoRa iniciado");
}

String wait(){
  String msg;
  int max_time = 10000;

  while(msg == "" && max_time > 0){
    msg = LoRaReceive();
    delay(1);
    max_time -= 1;
  }

  return msg;
}

void loop() {
  String msg = wait();
  String response;

  if (msg != ""){
    Serial.println("Mensaje recibido: "+ msg);

    if(msg == "___________________1"){
      digitalWrite(LED, HIGH);
      response = "___________________1";
    } else {
      digitalWrite(LED, LOW);
      response = "___________________0";
    }

    delay(1);
    LoRaSend(response);
  } else {
    delay(1);
    Serial.println("Volver a intentar recibir mensaje");
  }

}
