#include <Arduino.h>

#define LED1 13
#define LED2 14
#define LED3 27
#define BTN_PIN 4

int leds[] = {LED1, LED2, LED3};
int totalLed = 3;

bool running = false;
bool lastButtonState = HIGH;

int currentLed = 0;
int direction = 1; // 1 = maju, -1 = mundur

void setup() {
  for (int i = 0; i < totalLed; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }

  pinMode(BTN_PIN, INPUT_PULLUP);
}

void loop() {
  bool buttonState = digitalRead(BTN_PIN);

  // sekali pencet -> mulai running
  if (lastButtonState == HIGH && buttonState == LOW) {
    running = true;
  }
  lastButtonState = buttonState;

  if (running) {
    // matikan semua LED
    for (int i = 0; i < totalLed; i++) {
      digitalWrite(leds[i], LOW);
    }

    // nyalakan LED aktif
    digitalWrite(leds[currentLed], HIGH);

    delay(1000);

    // pindah LED sesuai arah
    currentLed += direction;

    // kalau sampai ujung, balik arah
    if (currentLed == totalLed - 1 || currentLed == 0) {
      direction = -direction;
    }
  }
}
