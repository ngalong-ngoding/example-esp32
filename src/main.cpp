#include <Arduino.h>

#define SOUND_AO 34
#define LED 4

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
}

void loop() {
  int value = analogRead(SOUND_AO);
  Serial.println(value);
  if(value > 50) {
    Serial.println("NYALAAAAA");
    digitalWrite(LED,HIGH);
    delay(1000);
    digitalWrite(LED,LOW);
  }
  delay(100);
}


