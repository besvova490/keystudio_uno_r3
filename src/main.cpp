#include <Arduino.h>

const int BUZZER_PIN = 8;
const int BUTTON_PIN = 7;
const unsigned long DEBOUNCE_MS = 30;

bool stableState = LOW, lastReading = LOW;
unsigned long lastChange = 0;

void setup() {
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}

void buzzer_bip () {
  digitalWrite(BUZZER_PIN, HIGH); delay(400);
  digitalWrite(BUZZER_PIN, LOW);  delay(400);
  digitalWrite(BUZZER_PIN, HIGH);  delay(200);
  digitalWrite(BUZZER_PIN, LOW);
}

void loop() {
  bool reading = digitalRead(BUTTON_PIN);

  if (reading != lastReading) lastChange = millis();
  if (millis() - lastChange > DEBOUNCE_MS && reading != stableState) {
    stableState = reading;


    if (stableState == LOW) {          // фронт натискання
      buzzer_bip();
    }
  }
  lastReading = reading;
}
