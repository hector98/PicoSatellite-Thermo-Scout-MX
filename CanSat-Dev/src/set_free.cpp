#include "set_free.h"

bool setFreeInit(void){
  pinMode(CANSAT, OUTPUT);
  pinMode(PARACHUTE, OUTPUT);

  return true;
}

void turn(int grade, int pin){
  int sec = 20;
  int pulse = (grade * 5.555555556) + 1000;

  while (sec != 0){
    digitalWrite(pin, HIGH);
    delayMicroseconds(pulse);
    digitalWrite(pin, LOW);
    delayMicroseconds(20000 - pulse);
    sec -= 20;
  }

  digitalWrite(CANSAT, LOW);
}


String setFreeCanSat(void){
  turn(180, CANSAT);
  delay(50);
  turn(180, PARACHUTE);

  return "CanSat y paracaidas liberados...";
}

String rebootSetFree(void){
  turn(0, CANSAT);
  delay(50);
  turn(0, PARACHUTE);

  return "CanSat y paracaidas Reiniciados...";
}
