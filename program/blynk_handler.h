#ifndef BLYNK_HANDLER_H
#define BLYNK_HANDLER_H
#include "config.h"
#include <BlynkSimpleEsp32.h>
String previousStatus = "Good";
extern int    aqiValue;
extern String aqiStatus;
extern int    gasRaw;
extern float  filteredDustDensity;
extern float  temperature;
extern float  humidity;
BLYNK_CONNECTED() 
{
  Blynk.virtualWrite(V0, (int)aqiValue);
  Blynk.virtualWrite(V1, (int)gasRaw);
  Blynk.virtualWrite(V2, (float)filteredDustDensity);
  Blynk.virtualWrite(V3, (float)temperature);
  Blynk.virtualWrite(V4, (float)humidity);
  Blynk.virtualWrite(V5, aqiStatus);
  Serial.println("Blynk reconnected — dashboard refreshed");
}
void sendToBlynk() 
{
  Blynk.virtualWrite(V0, (int)aqiValue);
  Blynk.virtualWrite(V1, (int)gasRaw);
  Blynk.virtualWrite(V2, (float)filteredDustDensity);
  Blynk.virtualWrite(V3, (float)temperature);
  Blynk.virtualWrite(V4, (float)humidity);
  Blynk.virtualWrite(V5, aqiStatus);
}
void checkAndAlert() 
{
  if (aqiStatus != previousStatus) 
  {
    if (aqiStatus == "Unhealthy"      ||
        aqiStatus == "Very Unhealthy" ||
        aqiStatus == "Hazardous") 
    {
      String alertMsg = "⚠️ Air Quality Alert: " + aqiStatus +
                        " | AQI: " + String(aqiValue);
      Blynk.logEvent("aqi_alert", alertMsg);
    }
    previousStatus = aqiStatus;
  }
}
#endif