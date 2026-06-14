#ifndef LED_H
#define LED_H
#include "config.h"
void setupIndicators() 
{
  pinMode(LED_GREEN,  OUTPUT);
  pinMode(LED_YELLOW, OUTPUT);
  pinMode(LED_RED,    OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(LED_GREEN,  LOW);
  digitalWrite(LED_YELLOW, LOW);
  digitalWrite(LED_RED,    LOW);
  digitalWrite(BUZZER_PIN, LOW);
}
void updateLEDs(int aqi) 
{
  digitalWrite(LED_GREEN,  LOW);
  digitalWrite(LED_YELLOW, LOW);
  digitalWrite(LED_RED,    LOW);
  if (aqi <= AQI_GOOD) 
  {
    digitalWrite(LED_GREEN, HIGH);      

  } 
  else if (aqi <= AQI_MODERATE) 
  {
    digitalWrite(LED_YELLOW, HIGH);  

  } 
  else if (aqi <= AQI_SENSITIVE) 
  {
    digitalWrite(LED_YELLOW, HIGH);        

  } 
  else if (aqi <= AQI_UNHEALTHY) 
  {
    digitalWrite(LED_RED, HIGH);         

  } 
  else if (aqi <= AQI_VERY_UNHEALTHY) 
  {
    digitalWrite(LED_RED, HIGH);           

  } 
  else 
  {
    digitalWrite(LED_RED, HIGH);           
  }
}
void updateBuzzer(int aqi) 
{
  if (aqi <= AQI_SENSITIVE) 
  {
    digitalWrite(BUZZER_PIN, LOW);

  } 
  else if (aqi <= AQI_UNHEALTHY) 
  {
    digitalWrite(BUZZER_PIN, HIGH); delay(200);
    digitalWrite(BUZZER_PIN, LOW);

  } 
  else if (aqi <= AQI_VERY_UNHEALTHY) 
  {
    digitalWrite(BUZZER_PIN, HIGH); delay(150);
    digitalWrite(BUZZER_PIN, LOW);  delay(100);
    digitalWrite(BUZZER_PIN, HIGH); delay(150);
    digitalWrite(BUZZER_PIN, LOW);

  } 
  else 
  {
    digitalWrite(BUZZER_PIN, HIGH); delay(100);
    digitalWrite(BUZZER_PIN, LOW);  delay(80);
    digitalWrite(BUZZER_PIN, HIGH); delay(100);
    digitalWrite(BUZZER_PIN, LOW);  delay(80);
    digitalWrite(BUZZER_PIN, HIGH); delay(100);
    digitalWrite(BUZZER_PIN, LOW);
  }
}
void updateIndicators(int aqi) 
{
  updateLEDs(aqi);
  updateBuzzer(aqi);
}
#endif