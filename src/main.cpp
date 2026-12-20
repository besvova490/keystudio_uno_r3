#include <Arduino.h>


void setup() {
  Serial.begin(9600);
  analogReference(INTERNAL);
}

void loop() {
  long sum  = 0;

  for (int i = 0; i < 16; i++) {
    sum += analogRead(A0);
  }

  float raw = sum / 16.0; // average for 16 measures
  // float tempC = raw * 500.0 / 1024.0; // to vols and temp (500 = 5v опорна напруга)
  float tempC = raw * 110.0 / 1024.0; // to vols and temp (110 = 1.1v опорна напруга внутрішня analogReference(INTERNAL))

  Serial.print("Температура: ");
  Serial.print(tempC, 1);  
  Serial.println(" C");  
  delay(1000);
}
