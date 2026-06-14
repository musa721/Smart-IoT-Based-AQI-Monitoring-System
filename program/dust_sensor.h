#ifndef DUST_SENSOR_H
#define DUST_SENSOR_H
#include "config.h"
#define FILTER_ALPHA 0.15 
float dustDensity = 0;
float filteredDustDensity = 0; 
void setupDustSensor()
{
  pinMode(DUST_LED_PIN, OUTPUT);
  digitalWrite(DUST_LED_PIN, HIGH); 
  analogReadResolution(12);         
  analogSetAttenuation(ADC_11db);   
}
float readDustSensor()
{
  digitalWrite(DUST_LED_PIN, LOW);
  delayMicroseconds(DUST_SAMPLING_TIME);  
  int rawDust = analogRead(DUST_VO_PIN);
  delayMicroseconds(DUST_DELTA_TIME);    
  digitalWrite(DUST_LED_PIN, HIGH);
  float voltage = rawDust * (3.3 / 4095.0);
  float dustDens = (voltage - 0.1) * 170.0;
  if (dustDens < 0) 
  {
    dustDens = 0;
  }
  dustDensity = dustDens;
  filteredDustDensity = (FILTER_ALPHA * dustDensity) + ((1.0 - FILTER_ALPHA) * filteredDustDensity);
  delayMicroseconds(DUST_SLEEP_TIME);
  return filteredDustDensity;
}
#endif
