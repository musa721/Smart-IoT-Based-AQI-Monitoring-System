#ifndef DHT_SENSOR_H
#define DHT_SENSOR_H
#include "config.h"
#include <DHT.h>
DHT dht(DHT_PIN, DHT_TYPE);
float temperature = 0;
float humidity    = 0;
void setupDHT() 
{
  dht.begin();
}
void readDHTSensor() 
{
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  if (isnan(t) || isnan(h)) 
  {
    Serial.println("DHT22 read failed! Check wiring.");
    return;
  }
  temperature = t;
  humidity    = h;
}
#endif