#include "mq_sensor.h"

bool mqSensorInit(void) {
  return true;
}

String getPpmCo2(void) {
  int adc_value = analogRead(ADC_PIN);

  int ppm_value = (adc_value * 0.415140) + 400.0;

  return "04:" + String(ppm_value);
}
