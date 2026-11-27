#include <Arduino.h>

const int BUZZER_PIN = 8;

// // частоти нот в Гц
// const int C4 = 262, D4 = 294, E4 = 330, F4 = 349, G4 = 392, a4 = 440;

// const int melody[]    = {C4, C4, G4, G4, a4, a4, G4, F4, F4, E4, E4, D4, D4, C4};
// const int durations[] = { 4,  4,  4,  4,  4,  4,  2,  4,  4,  4,  4,  4,  4,  2};


const int start_tone = 500, end_tone = 1500;

void setup() {
  // for (int i = 0; i < 14; i++) {
  //   int ms = 1000 / durations[i];      // 4 = чверть, 2 = половина
  //   tone(BUZZER_PIN, melody[i], ms);
  //   delay(ms * 1.3);                   // пауза між нотами
  // }

  for (int i = start_tone; i < end_tone; i+= 5) {
    int ms = 5;

    tone(BUZZER_PIN, i);
    delay(ms);
  }
  
  noTone(BUZZER_PIN);
}

void loop() {
}
