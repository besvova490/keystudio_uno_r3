#include <Arduino.h>

const int BUTTON_PIN = 7;
const int LED_PIN = 11;
const unsigned long DEBOUNCE_MS = 30;

// int button_signal;

bool is_active = false;
bool stable_state = HIGH, last_reading = HIGH;
unsigned long last_change = 0;

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);   // для варіанта А: INPUT
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // button_signal = digitalRead(BUTTON_PIN);

  // if (button_signal == LOW) {
  //   digitalWrite(LED_PIN, LOW);
  // } else {
  //   digitalWrite(LED_PIN, HIGH);
  // }

  bool pressed = digitalRead(BUTTON_PIN) == HIGH;  // для А: == HIGH
  // digitalWrite(LED_PIN, pressed);

  if (pressed != last_reading) last_change = millis();

  if ((millis() - last_change) > DEBOUNCE_MS && pressed != stable_state) {
    stable_state = pressed;

    if (stable_state == LOW) {
      is_active = !is_active;

      digitalWrite(LED_PIN, is_active);
    }
  }

  last_reading = pressed;
}
