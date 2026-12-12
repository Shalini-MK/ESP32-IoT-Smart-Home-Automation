# ESP32-Based IoT Smart Home Automation System

## Project Overview
This project demonstrates an IoT-based smart home automation system using ESP32 and MQTT communication. It allows users to remotely control three devices through MQTT messages.

## Components Used
- ESP32 Microcontroller
- 3 LEDs
- 3 × 220Ω Resistors

## Software and Technologies
- Wokwi Simulator
- Arduino IDE
- Embedded C++
- Wi-Fi
- MQTT Protocol
- PubSubClient Library

## Working Principle
1. ESP32 connects to Wi-Fi.
2. ESP32 connects to an MQTT broker.
3. The MQTT client sends ON/OFF commands.
4. ESP32 receives commands through subscribed MQTT topics.
5. The corresponding LED switches ON or OFF.

## MQTT Topics

| Device | Topic |
|---|---|
| LED 1 | ece/shalinimk/smarthome/led1 |
| LED 2 | ece/shalinimk/smarthome/led2 |
| LED 3 | ece/shalinimk/smarthome/led3 |

## Features
- Wireless device control
- MQTT-based communication
- Independent control of three devices
- Real-time ON/OFF operation

## Applications
- Smart home automation
- IoT-based device control
- Wireless monitoring systems

## Simulation
Developed and tested using the Wokwi Simulator.

## Wokwi Simulation

[Click here to view the live simulation](https://wokwi.com/projects/483209114176419841)

## Author
Shalini M K
