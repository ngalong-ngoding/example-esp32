#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED gagal init");
    while (true);
  }

  display.clearDisplay();

  // Wajah
  display.drawCircle(64, 32, 30, SSD1306_WHITE);

  // Mata terganggu
  display.drawLine(50, 24, 58, 28, SSD1306_WHITE);
  display.drawLine(50, 28, 58, 24, SSD1306_WHITE);

  display.drawLine(70, 24, 78, 28, SSD1306_WHITE);
  display.drawLine(70, 28, 78, 24, SSD1306_WHITE);

  // Mulut terbuka kecil
  display.drawCircle(64, 44, 4, SSD1306_WHITE);

  display.display();
}

void loop() {}
