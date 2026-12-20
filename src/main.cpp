#include <Arduino.h>

//                     a  b  c  d   e   f  g  dp
const int SEG_PINS[] = {7, 6, 5, 10, 11, 8, 9, 4};

const byte DIGITS[16] = {
  0b0111111,
  0b0000110,
  0b1011011,
  0b1001111,
  0b1100110,
  0b1101101,
  0b1111101,
  0b0000111,
  0b1111111,
  0b1101111,
  0b1110111,
  0b1111100,
  0b0111001,
  0b1011110,
  0b1111001,
  0b1110001
};


void showDigit(int n, bool dot = false) {
  for (int segment = 0; segment < 7; segment++) {
    digitalWrite(SEG_PINS[segment], bitRead(DIGITS[n], segment));
  }

  digitalWrite(SEG_PINS[7], dot);
}


void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 8; i++) {
    pinMode(SEG_PINS[i], OUTPUT);
  }

  Serial.print("Введіть число (0-15): ");
}

void loop() {
  // for (int index = 0; index < 16; index++) {
  //   showDigit(index);
  //   delay(1000);
  // }

  if (Serial.available() > 0) {
    int number = Serial.parseInt();

    while (Serial.available()) {
      Serial.read();
    }

    if (number >= 0 && number <= 15) {
      showDigit(number);
      Serial.print("Показую: ");
      Serial.println(number, HEX);
    }
  }

  // if (Serial.available() > 0) {
  //   char value = Serial.read();

  //   if (isDigit(value)) {
  //     Serial.println("число принято");

  //     int number = value - '0';
  //     showDigit(number);
  //   } else {
  //     Serial.print(value);
  //     Serial.println(" це не число!");
  //   }
  // }
}
