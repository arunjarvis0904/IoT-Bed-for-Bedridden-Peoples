1. Hardware Connections
DB180 (temperature sensor)

Many DB180s are either analog output or digital I²C. Can you confirm which one you have?

If analog, connect:

VCC → 3.3V

GND → GND

OUT → ESP32 ADC pin (e.g., GPIO34)

If I²C, connect:

VCC → 3.3V

GND → GND

SDA → ESP32 GPIO21 (default SDA)

SCL → ESP32 GPIO22 (default SCL)

MAX30102 (pulse + heart rate + SpO₂ sensor, I²C)

VIN → 3.3V (some boards accept 5V, but safer with 3.3V on ESP32)

GND → GND

SDA → ESP32 GPIO21

SCL → ESP32 GPIO22

2. Arduino IDE Setup

Install ESP32 board package in Arduino IDE.

Install libraries:

For MAX30102:

SparkFun MAX3010x Pulse and Proximity Sensor Library

(or MAX30102 by oxullo)

For temperature: depends if analog or I²C.

