
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>

// Display connections
#define TFT_CS   D10
#define TFT_RST  D9
#define TFT_DC   D8

Adafruit_ST7735 tft(TFT_CS, TFT_DC, TFT_RST);

void setup() {
  tft.initR(INITR_BLACKTAB);
  tft.setRotation(1);
  tft.fillScreen(ST77XX_BLACK);

  // Draw a red rectangle
  tft.fillRect(10, 10, 100, 50, ST77XX_RED);

  // Draw a green circle
  tft.fillCircle(80, 100, 20, ST77XX_GREEN);

  // Test 1: Large default font
  tft.setFont(NULL);
  tft.setTextSize(2);
  tft.setTextColor(ST77XX_WHITE);
  tft.setCursor(5, 5);
  tft.write('A');

  // Test 2: Different color
  tft.setCursor(5, 35);
  tft.setTextColor(ST77XX_YELLOW);
  tft.print("HELLO");

  // Test 3: Single character
  tft.setTextSize(4);
  tft.setCursor(5, 75);
  tft.print("B");
}

void loop() {
}

