#include <Arduino.h>

int R_PIN = 11, G_PIN = 9, B_PIN = 10;
const bool COMMON_ANODE = true;

void setColour(int read, int green, int blue) {
  if (COMMON_ANODE) {
    read = 255 - read;
    green = 255 - green;
    blue = 255 - blue;
  }

  analogWrite(R_PIN, read);
  analogWrite(G_PIN, green);
  analogWrite(B_PIN, blue);
}


void setup() {
  Serial.begin(9600);
  Serial.println("Enter color in format 255,255,255:");
}

void loop() {
  if (Serial.available() > 0) {
    int read = Serial.parseInt();
    int green = Serial.parseInt();
    int blue = Serial.parseInt();

    int read_code = constrain(read, 0, 255);
    int green_code = constrain(green, 0, 255);
    int blue_code = constrain(blue, 0, 255);

    setColour(read_code, green_code, blue_code);

    Serial.print("Колір: ");
    Serial.print(read_code); Serial.print(", ");
    Serial.print(green_code); Serial.print(", ");
    Serial.println(blue_code);
  }
  // for(int i = 0; i < 255; i++) {
  //   setColour(255 - i, i, 0);
  //   delay(8);
  // }

  // for(int i = 0; i < 255; i++) {
  //   setColour(255 - i, i, 0);
  //   delay(8);
  // }

  // for(int i = 0; i < 255; i++) {
  //   setColour(0, 255 - i, i);
  //   delay(8);
  // }

  // for(int i = 0; i < 255; i++) {
  //   setColour(i, 0, 255 - i);
  //   delay(8);
  // }
}
