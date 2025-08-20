#include <Wire.h>
#include "MAX30105.h"

MAX30105 particleSensor;

int tempPin = 34;  // ESP32 analog pin for DB180

void setup() {
  Serial.begin(115200);
  delay(1000);

  // --- Initialize MAX30102 ---
  if (!particleSensor.begin(Wire, I2C_SPEED_STANDARD)) {
    Serial.println("MAX30102 not found. Check wiring!");
    while (1);
  }
  particleSensor.setup(); // default settings

  Serial.println("Sensors ready...");
}

void loop() {
  // --- Read DB180 (analog temperature) ---
  int rawADC = analogRead(tempPin);
  float voltage = (rawADC / 4095.0) * 3.3; // ESP32: 12-bit ADC, 3.3V ref
  Serial.print("DB180 Raw ADC: ");
  Serial.print(rawADC);
  Serial.print("  Voltage: ");
  Serial.println(voltage);

  // --- Read MAX30102 raw values ---
  long irValue = particleSensor.getIR();
  long redValue = particleSensor.getRed();

  Serial.print("MAX30102 IR: ");
  Serial.print(irValue);
  Serial.print("  RED: ");
  Serial.println(redValue);

  Serial.println("-----------------------");
  delay(1000);
}
