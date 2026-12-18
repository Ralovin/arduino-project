#include <NanitLib.h>

int note[] = { 
  330, 330, 330,
  330, 330, 330,
  330, 392, 262, 294, 330,
  349, 349, 349, 349,
  349, 330, 330, 330,
  330, 294, 294, 330, 294, 392 
};

int durations[] = {
  250, 250, 500,
  250, 250, 500,
  250, 250, 350, 150, 1000,
  250, 250, 350, 150,
  250, 250, 250, 250,
  250, 250, 250, 250, 500, 500
};

uint8_t pin = P4_2;

int count = sizeof(note) / sizeof(note[0]);

void setup() {
  Nanit_Base_Start();
  pinMode(pin, OUTPUT);
}

void loop() {
  for (uint8_t i = 0; i < count; i++) {
    tone(pin, note[i], durations[i]);
    delay(durations[i] * 1.2);
  }
}
