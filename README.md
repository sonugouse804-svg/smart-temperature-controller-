# Smart Temperature Monitoring and Automatic Fan Controller

## Project Overview
This project monitors temperature using a DHT22 sensor and controls an LED output based on temperature levels. The LED represents fan speed in the Wokwi simulation.

## Components Used
- Arduino UNO
- DHT22 Temperature Sensor
- LED
- 220 Ohm Resistor
- Wokwi Simulator

## Connections

| Component | Arduino Pin |
|---|---|
| DHT22 VCC | 5V |
| DHT22 SDA | D2 |
| DHT22 GND | GND |
| LED Positive | D9 through resistor |
| LED Negative | GND |

## Working Principle

The system reads temperature and changes the PWM output.

| Temperature | PWM Output | Fan Status |
|---|---:|---|
| Below 25°C | 0 | OFF |
| 25–30°C | 80 | LOW |
| 30–35°C | 160 | MEDIUM |
| 35°C and above | 255 | HIGH |

## Technologies Used
- Embedded C
- Arduino UNO
- DHT22 Sensor
- PWM
- Wokwi Simulation

## Testing
Successfully tested at:
- 24°C
- 28°C
- 32°C
- 36°C

## Author
B.Tech Electronics and Communication Engineering Student
