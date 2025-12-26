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

  // Mata
  display.fillCircle(52, 24, 3, SSD1306_WHITE);
  display.fillCircle(76, 24, 3, SSD1306_WHITE);

  // Mulut (senyum)
  display.drawLine(50, 40, 78, 40, SSD1306_WHITE);
  display.drawLine(50, 40, 54, 44, SSD1306_WHITE);
  display.drawLine(78, 40, 74, 44, SSD1306_WHITE);

  display.display();

}

void loop() {}
