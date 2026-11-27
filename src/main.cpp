#include <Arduino.h>

const int LED_PIN = 11, LDR_PIN = A0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int ldr_value = analogRead(LDR_PIN);
  int brightness = map(ldr_value, 300, 800, 255, 0);

  analogWrite(LED_PIN, constrain(brightness, 0, 255));
  Serial.print("ldr_voltage:");
  Serial.print(ldr_value);
  Serial.print("   brightness:");
  Serial.println(brightness);

  delay(100);
  
}
