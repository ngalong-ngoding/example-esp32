#include <Arduino.h>

#define LED_PIN 4

void setup() {
  pinMode(LED_PIN, OUTPUT);     // Set GPIO 4 sebagai OUTPUT
}

void loop() {
  digitalWrite(LED_PIN, HIGH); // LED ON
  delay(1000);                 // 1 detik
  digitalWrite(LED_PIN, LOW);  // LED OFF
  delay(1000); 
}
