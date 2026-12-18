#include <NanitLib.h>

uint8_t red = P3_2;
uint8_t yellow = P3_3;
uint8_t green = P3_4;

void traffic_light();
void blinking(uint8_t color);


void setup() {
  Nanit_Base_Start();
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
}

void loop() {
  traffic_light();
}

void traffic_light() {
  digitalWrite(red, HIGH);
  delay(3000);
  blinking(red);
  digitalWrite(yellow, HIGH);
  delay(1000);
  digitalWrite(yellow, LOW);
  digitalWrite(green, HIGH);
  delay(3000);
  blinking(green);
}

void blinking(uint8_t color) {

  for (uint8_t i = 0; i < 4; i++) {
    digitalWrite(color, LOW);
    delay(500);
    digitalWrite(color, HIGH);
    delay(500);
  }
  digitalWrite(color, LOW);
}
