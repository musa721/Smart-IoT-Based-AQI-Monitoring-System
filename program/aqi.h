#ifndef AQI_H
#define AQI_H
#include "config.h"
int    aqiValue  = 0;
String aqiStatus = "Good";
int calculateAQI(int gasValue, float dust) 
{
  int gasAQI = map(gasValue, 0, 4095, 0, 500);
  int dustAQI = map((int)dust, 0, 250, 0, 500);
  gasAQI  = constrain(gasAQI,  0, 500);
  dustAQI = constrain(dustAQI, 0, 500);
  int aqi = max(gasAQI, dustAQI);
  return constrain(aqi, 0, 500);
}
String getAQIStatus(int aqi) 
{
  if      (aqi <= AQI_GOOD)  return "Good";
  else if (aqi <= AQI_MODERATE) return "Moderate";
  else if (aqi <= AQI_SENSITIVE) return "Sensitive";
  else if (aqi <= AQI_UNHEALTHY)  return "Unhealthy";
  else if (aqi <= AQI_VERY_UNHEALTHY) return "Very Unhealthy";
  else return "Hazardous";
}
void updateAQI(int gasValue, float dust) 
{
  aqiValue  = calculateAQI(gasValue, dust);
  aqiStatus = getAQIStatus(aqiValue);
}
#endif