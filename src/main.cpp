#include <Arduino.h>

void setup() {
  Serial.begin(9600);
}

void loop() {
  int raw = analogRead(A0);

  float vols_value = raw * 5.0 / 1023.0;

  Serial.print("raw=");
  Serial.print(raw);
  Serial.print("\tV=");
  Serial.println(vols_value);

  delay(100);
}
