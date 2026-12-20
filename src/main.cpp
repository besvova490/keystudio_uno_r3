#include <Arduino.h>
#include <SPI.h>

const int DATA_PIN = 2; // передаємо дані
const int LATCH_PIN = 4; // засув (коміт)
const int CLOCK_PIN = 5; // синхронізація

void writeByte(byte value) {
  digitalWrite(LATCH_PIN, LOW);
  // shiftOut(DATA_PIN, CLOCK_PIN, MSBFIRST, value);
  SPI.transfer(value);
  digitalWrite(LATCH_PIN, HIGH);
}

void setup() {
  // pinMode(DATA_PIN, OUTPUT);
  pinMode(LATCH_PIN, OUTPUT);
  pinMode(10, OUTPUT);
  // pinMode(CLOCK_PIN, OUTPUT);
  pinMode(13, OUTPUT);
  pinMode(11, OUTPUT);

  SPI.begin();          // вмикає SPI, налаштовує D11 і D13

  writeByte(0);         // гасимо все на старті
}

void loop() {
  byte stacked = 0;                          // уже складені діоди

  for (int index = 7; index >= 0; index--) {
    for (int pos = 0; pos <= index; pos++) {
      writeByte(stacked | 1 << pos);
      delay(100);
    }
    stacked |= (1 << index);
  }

  // for (int i = 0; i < 10; i++) {
  //   writeByte((byte)(0b00000111 << i) >> 2);
  //   delay(100);
  // }
  
  // for (int pos = 0; pos < 8; pos++) {
  //   writeByte(11 | 1 << pos);
  //   delay(200);
  // }

  delay(500);                                // усі горять
  writeByte(0);                              // гасимо і починаємо знову
  delay(300);
}
