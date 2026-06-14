#define BLYNK_PRINT Serial
#include "config.h"
#include "gas_sensor.h"
#include "dust_sensor.h"
#include "dht_sensor.h"
#include "aqi.h"
#include "led.h"
#include "oled_display.h"
#include "blynk_handler.h"
#include <WiFi.h>
BlynkTimer timer;
void mainCycle()
{
  readGasSensor();
  readDustSensor();
  readDHTSensor();
  updateAQI(gasRaw, filteredDustDensity);
  updateIndicators(aqiValue);
  updateOLED(aqiValue, aqiStatus, gasRaw, filteredDustDensity, temperature, humidity);
  sendToBlynk();
  checkAndAlert();
  Serial.println("──────────────────────────");
  Serial.print("AQI:          "); Serial.println(aqiValue);
  Serial.print("Status:       "); Serial.println(aqiStatus);
  Serial.print("Gas Raw:      "); Serial.println(gasRaw);
  Serial.print("Dust (µg/m³): "); Serial.println(filteredDustDensity);
  Serial.print("Temp (°C):    "); Serial.println(temperature);
  Serial.print("Humidity (%): "); Serial.println(humidity);
}
void setup()
{
  Serial.begin(115200);
  analogReadResolution(12);
  analogSetAttenuation(ADC_11db);
  setupDustSensor();
  setupDHT();
  setupIndicators();
  setupOLED();
  oledShowStartup("Starting System...");
  delay(2000);
  oledShowStartup("Warming MQ135...");
  delay(30000);
  oledShowStartup("Connecting WiFi...");
  Blynk.begin(BLYNK_AUTH_TOKEN,WIFI_SSID,WIFI_PASS);
  oledShowStartup("Blynk Connected!");
  delay(2000);
  timer.setInterval(SEND_INTERVAL,mainCycle);
  Serial.println("System Ready!");
}
void loop()
{
  Blynk.run();
  timer.run();
}