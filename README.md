# Smart IoT-Based Air Quality Monitoring System

## Overview

Air pollution has become an increasingly important environmental and health concern, yet most people have little visibility into the quality of the air they breathe on a daily basis. This project presents a Smart IoT-Based Air Quality Monitoring System that continuously monitors environmental conditions and provides real-time air quality information using low-cost sensors and IoT technology.

The system utilizes an ESP32 microcontroller along with gas, dust, temperature, and humidity sensors to calculate the Air Quality Index (AQI). Users can monitor environmental conditions locally through an OLED display and remotely through the Blynk IoT platform. Visual and audible alerts are generated whenever air quality reaches unhealthy levels, helping users take timely precautions.

## Problem Statement

Many indoor and outdoor environments experience poor air quality without occupants being aware of it. Exposure to polluted air can negatively impact health, productivity, and overall well-being. Traditional air monitoring systems are often expensive and inaccessible for everyday use.

This project aims to provide an affordable and user-friendly solution that enables continuous air quality monitoring and early warning notifications.

## Objectives

* Monitor environmental air quality in real time.
* Measure pollutant levels using gas and dust sensors.
* Calculate and classify Air Quality Index (AQI) values.
* Provide local and remote monitoring capabilities.
* Alert users when air quality becomes unhealthy.
* Promote awareness of environmental conditions through IoT technology.

## Features

### Real-Time Air Quality Monitoring

The system continuously collects environmental data and updates AQI values in real time.

### AQI Classification

Air quality is categorized into standard levels:

* Good
* Moderate
* Sensitive
* Unhealthy
* Very Unhealthy
* Hazardous

This makes the information easy to understand without requiring users to interpret raw sensor readings.

### OLED Display

Current sensor readings and AQI information are displayed directly on an OLED screen for instant local monitoring.

### Mobile and Web Dashboard

Using the Blynk IoT platform, users can remotely monitor environmental conditions from anywhere with an internet connection.

### Smart Alert System

LED indicators, a buzzer, and mobile notifications provide immediate warnings whenever unhealthy air quality levels are detected.

### Environmental Awareness

The project helps users make informed decisions regarding ventilation, outdoor activities, and exposure to pollutants.

## Hardware Components

* ESP32 Development Board
* MQ-135 Gas Sensor
* GP2Y1010AU0F Dust Sensor
* DHT22 Temperature and Humidity Sensor
* OLED Display
* LEDs
* Buzzer
* Breadboard and Connecting Wires

## Software and Technologies

* Arduino IDE
* Embedded C/C++
* ESP32 Platform
* Blynk IoT Platform
* OLED Display Libraries

## System Workflow

1. Read data from gas, dust, temperature, and humidity sensors.
2. Process sensor values and calculate AQI.
3. Determine the corresponding AQI category.
4. Display readings on the OLED screen.
5. Send data to the Blynk cloud platform.
6. Trigger alerts if air quality exceeds safe thresholds.
7. Allow users to monitor conditions remotely through mobile and web dashboards.

## Project Structure

```text
Smart IoT-Based AQI Monitoring System
│
├── program/
│   ├── program.ino
│   ├── aqi.h
│   ├── gas_sensor.h
│   ├── dust_sensor.h
│   ├── dht_sensor.h
│   ├── oled_display.h
│   ├── led.h
│   ├── blynk_handler.h
│   └── config.h
│
├── Hardware/
│   └── Hardware demonstration images
│
├── Snippets/
│   ├── Blynk App screenshots
│   ├── Blynk Web screenshots
│   └── Serial Monitor output
│
├── Data Sheets/
│   └── Sensor datasheets and pin configurations
│
└── Project Report
```

## Applications

* Homes and Apartments
* Classrooms and Laboratories
* Offices and Workspaces
* Industrial Environments
* Environmental Monitoring Projects
* Smart City Applications

## Learning Outcomes

Through this project, valuable practical experience was gained in:

* IoT System Design
* ESP32 Development
* Sensor Integration
* Real-Time Data Processing
* AQI Calculation and Analysis
* Cloud-Based Monitoring
* Embedded Systems Programming

## Conclusion

This project demonstrates how IoT technologies can be used to create an accessible and effective air quality monitoring solution. By combining environmental sensing, AQI analysis, cloud connectivity, and real-time alerts, the system helps users stay informed about their surroundings and take proactive measures when air quality deteriorates.
