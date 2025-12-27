#include <Wire.h>
#include <MAX30105.h>
#include <heartRate.h>

MAX30105 particleSensor;

const byte RATE_SIZE = 4; // jumlah sample untuk rata-rata
byte rates[RATE_SIZE];
byte rateSpot = 0;
long lastBeat = 0;

float beatsPerMinute;
int beatAvg;

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);

  if (!particleSensor.begin(Wire, I2C_SPEED_FAST)) {
    Serial.println("Sensor MAX30102 tidak ditemukan!");
    while (1);
  }

  Serial.println("Sensor ditemukan!");

  particleSensor.setup(); // default config
  particleSensor.setPulseAmplitudeRed(0x0A);  // LED merah kecil
  particleSensor.setPulseAmplitudeGreen(0);   // matikan LED hijau
}

void loop() {
  long irValue = particleSensor.getIR();

  if (checkForBeat(irValue)) {
    long delta = millis() - lastBeat;
    lastBeat = millis();

    beatsPerMinute = 60 / (delta / 1000.0);

    if (beatsPerMinute < 255 && beatsPerMinute > 20) {
      rates[rateSpot++] = (byte)beatsPerMinute;
      rateSpot %= RATE_SIZE;

      beatAvg = 0;
      for (byte x = 0; x < RATE_SIZE; x++)
        beatAvg += rates[x];
      beatAvg /= RATE_SIZE;
    }

    Serial.print("BPM: ");
    Serial.print(beatsPerMinute);
    Serial.print(" | AVG BPM: ");
    Serial.println(beatAvg);
  }

  if (irValue < 50000) {
    Serial.println("Letakkan jari di sensor");
  }
}