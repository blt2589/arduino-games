#include <Arduino.h>

const uint8_t PIN_LED_WHITE  = 41;
const uint8_t PIN_LED_GRAY   = 39;
const uint8_t PIN_LED_PURPLE = 40;

void allOff() {
  digitalWrite(PIN_LED_WHITE, LOW);
  digitalWrite(PIN_LED_GRAY, LOW);
  digitalWrite(PIN_LED_PURPLE, LOW);
}

void setup() {
  Serial.begin(115200);

  pinMode(PIN_LED_WHITE, OUTPUT);
  pinMode(PIN_LED_GRAY, OUTPUT);
  pinMode(PIN_LED_PURPLE, OUTPUT);

  allOff();

  Serial.println("External RGB LED test starting...");
}

void loop() {
  Serial.println("White wire / GPIO 41 ON");
  allOff();
  digitalWrite(PIN_LED_WHITE, HIGH);
  delay(1000);

  Serial.println("Gray wire / GPIO 39 ON");
  allOff();
  digitalWrite(PIN_LED_GRAY, HIGH);
  delay(1000);

  Serial.println("Purple wire / GPIO 40 ON");
  allOff();
  digitalWrite(PIN_LED_PURPLE, HIGH);
  delay(1000);

  Serial.println("All off");
  allOff();
  delay(1000);
}