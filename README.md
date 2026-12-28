# Temperature-Based LED Control

## Project Description
This project uses an Arduino Uno and a DHT22 temperature sensor to control an LED based on temperature.

## Components Used
- Arduino Uno
- DHT22 Temperature Sensor
- LED
- 220Ω Resistor

## Pin Connections
- DHT22 VCC → Arduino 5V
- DHT22 DATA → Arduino Digital Pin 2
- DHT22 GND → Arduino GND
- LED Anode (+) → Arduino Digital Pin 13 through 220Ω resistor
- LED Cathode (-) → Arduino GND

## Working
The sensor reads temperature every 2 seconds.
- Temperature 30°C or above: LED ON
- Temperature below 30°C: LED OFF

## Simulation
Created and tested using Wokwi.

Wokwi Project: https://wokwi.com/projects/484643757650970625
