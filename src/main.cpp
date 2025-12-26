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

  // Mata (menyipit)
  display.drawLine(48, 22, 56, 24, SSD1306_WHITE);
  display.drawLine(72, 24, 80, 22, SSD1306_WHITE);

  // Alis marah
  display.drawLine(44, 18, 56, 22, SSD1306_WHITE);
  display.drawLine(72, 22, 84, 18, SSD1306_WHITE);

  // Mulut marah
  display.drawLine(52, 44, 76, 44, SSD1306_WHITE);

  display.display();



}

void loop() {}
