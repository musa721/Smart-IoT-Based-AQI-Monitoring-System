#ifndef OLED_DISPLAY_H
#define OLED_DISPLAY_H
#include "config.h"
#include <U8g2lib.h>
#include <Wire.h>
U8G2_SH1106_128X64_NONAME_F_HW_I2C display(U8G2_R0, U8X8_PIN_NONE);
void setupOLED() 
{
  display.begin();
}
void oledShowStartup(const char* message) 
{
  display.clearBuffer();
  display.setFont(u8g2_font_6x10_tf);
  display.drawStr(15, 30, message);
  display.sendBuffer();
}
void updateOLED(int aqi, String status, int gas, float dust, float temp, float hum) 
{
  display.clearBuffer();
  display.setFont(u8g2_font_6x10_tf);
  display.drawStr(8, 10, "AIR QUALITY MONITOR");
  display.drawHLine(0, 13, 128);
  display.drawStr(0, 25, ("AQI: " + String(aqi)).c_str());
  display.drawStr(70, 25, status.c_str());
  display.drawHLine(0, 30, 128);
  display.drawStr(0, 42, ("Gas: " + String(gas)).c_str());
  display.drawStr(0, 52, ("Dust: " + String(dust,1) + " ug/m3").c_str());
  display.drawStr(0, 62, ("T:" + String(temp,1) + "C").c_str());
  display.drawStr(70, 62, ("H:" + String(hum,0) + "%").c_str());
  display.sendBuffer();
}
#endif