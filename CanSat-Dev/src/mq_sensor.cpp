#include "mq_sensor.h"

bool mqSensorInit(void) {
  return true;
}

String getPpmCo2(void) {
  int adc_value = analogRead(ADC_PIN);

  float ppm_value = (adc_value * 0.415140) + 400;

  return String(ppm_value);
}
