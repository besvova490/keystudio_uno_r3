#include <Arduino.h>

const int FLAME_PIN = A0, BUZZER_PIN = 9;

int baseline = 0;
const int THRESHOLD = 120;


void setup() {
  Serial.begin(9600);

  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  int flame_value = analogRead(FLAME_PIN);
  
  digitalWrite(BUZZER_PIN, flame_value > 10);
  Serial.print("Flame value: ");
  Serial.println(flame_value);

  delay(100);
}
