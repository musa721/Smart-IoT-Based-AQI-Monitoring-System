#ifndef GAS_SENSOR_H
#define GAS_SENSOR_H
#include "config.h"
int gasRaw = 0;
int readGasSensor() 
{
  long sum = 0;
  for (int i = 0; i < ADC_SAMPLES; i++) 
  {
    sum += analogRead(MQ135_PIN);
    delay(2);
  }
  gasRaw = (int)(sum / ADC_SAMPLES);
  return gasRaw;
}
#endif