#include <Arduino.h>

void setup() {
  Serial.begin(9600);          // швидкість має збігатися з Serial Monitor
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.println("Готово. Надішли R");
}

void loop() {
  if (Serial.available() > 0) {     // чи прийшов байт
    
    char c = Serial.read();

    if (c == 'R' || c == 'r') {
      digitalWrite(LED_BUILTIN, HIGH);
      delay(200);
      digitalWrite(LED_BUILTIN, LOW);
      Serial.println("Hello World!");
    } else if (c == '1') {
      digitalWrite(LED_BUILTIN, HIGH);
    } else if (c == '0') {
      digitalWrite(LED_BUILTIN, LOW);
    }
  }
}
