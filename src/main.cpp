#include <Arduino.h>

int LED_PIN = 8, TILT_PIN = 5;

void setup() {
  // pinMode(TILT_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int sensor_voltage = analogRead(TILT_PIN);

  Serial.println(sensor_voltage);

  digitalWrite(LED_PIN, sensor_voltage > 512);
}
