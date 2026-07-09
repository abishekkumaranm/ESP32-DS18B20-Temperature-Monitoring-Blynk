# ESP32 Temperature Monitoring System using DS18B20 and Blynk IoT

## Overview

This project implements a real-time temperature monitoring system using an ESP32 development board and a DS18B20 digital temperature sensor. The sensor continuously measures the ambient temperature and transmits the data wirelessly to the Blynk IoT platform through Wi-Fi.

The system categorizes the measured temperature into different environmental conditions and displays the corresponding status on the Blynk dashboard.

## Features

* Real-time temperature measurement using DS18B20
* Wireless monitoring using Blynk IoT
* Live temperature display on dashboard
* Temperature status classification
* Serial Monitor debugging and visualization

## Temperature Classification Logic

| Temperature Range | Status         |
| ----------------- | -------------- |
| Below 18°C        | TOO COLD       |
| 18°C to 30°C      | NORMAL         |
| 31°C to 40°C      | HIGH TEMP      |
| Above 40°C        | VERY HIGH TEMP |

## Hardware Components

* ESP32 Development Board
* DS18B20 Digital Temperature Sensor
* 4.7kΩ Pull-up Resistor
* Breadboard
* Jumper Wires

## Circuit Connections

| DS18B20 Pin | ESP32 Pin |
| ----------- | --------- |
| VCC         | 3.3V      |
| GND         | GND       |
| DATA        | GPIO4     |

A 4.7kΩ resistor is connected between the DATA pin and 3.3V.

## Blynk Configuration

### Datastreams

| Virtual Pin | Name        | Type   |
| ----------- | ----------- | ------ |
| V0          | Temperature | Double |
| V1          | Status      | String |

### Dashboard Widgets

* Gauge Widget → Temperature (V0)
* Value Display → Temperature (V0)
* Value Display → Status (V1)

## Applications

* Smart Home Monitoring
* Environmental Monitoring
* Server Room Temperature Monitoring
* Industrial Automation
* IoT-based Monitoring Systems

## Results

The system successfully monitored ambient temperature and updated the readings on the Blynk dashboard in real time. The temperature status was automatically classified and displayed as TOO COLD, NORMAL, HIGH TEMP, or VERY HIGH TEMP based on predefined thresholds.
