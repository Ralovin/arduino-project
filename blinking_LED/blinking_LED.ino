#include <NanitLib.h>

void blinking_LED(uint8_t pin);

void setup() {
  Nanit_Base_Start();
  pinMode(P3_2, OUTPUT);
}

void loop() {
  blinking_LED(P3_2);
}

void blinking_LED(uint8_t pin) {
  digitalWrite(pin, 1);
  delay(1000);
  digitalWrite(pin, 0);
  delay(1000);
}