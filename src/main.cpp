#include <Arduino.h>
#include <TFT_eSPI.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
  Serial.begin(115200);
  tft.init();
  tft.setRotation(0); // 0: dikey (240x280), 1: yatay (280x240)
  tft.fillScreen(TFT_BLACK);

  // Ekran sınırlarını ve renkleri doğrula
  tft.drawRect(0, 0, tft.width(), tft.height(), TFT_GREEN);
  tft.setTextColor(TFT_WHITE, TFT_BLACK);
  tft.setTextSize(2);
  tft.setCursor(20, 40);
  tft.println("ESP32 + ST7789");

  tft.setTextColor(TFT_CYAN, TFT_BLACK);
  tft.setCursor(20, 80);
  tft.println("Ekran Hazir!");

  tft.fillRect(20, 130, 200, 30, TFT_RED);
  tft.fillRect(20, 170, 200, 30, TFT_GREEN);
  tft.fillRect(20, 210, 200, 30, TFT_BLUE);
}

void loop() {
  tft.fillScreen(TFT_RED);
  delay(1000);
  tft.fillScreen(TFT_GREEN);
  delay(1000);
  tft.fillScreen(TFT_BLUE);
  delay(1000);
}