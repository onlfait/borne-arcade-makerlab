/*
  Borne d'arcade MakerLab - Afficheur LED WS2812B

  Affiche un texte défilant sur une ou plusieurs matrices LED WS2812B.
  Bibliothèque requise : FastLED

  Licence : GPLv3
*/

#include <FastLED.h>

#define LED_PIN        6
#define MATRIX_WIDTH   32
#define MATRIX_HEIGHT  8
#define NUM_LEDS       (MATRIX_WIDTH * MATRIX_HEIGHT)

#define BRIGHTNESS     40
#define LED_TYPE       WS2812B
#define COLOR_ORDER    GRB

CRGB leds[NUM_LEDS];

String message = "  MAKERLAB ARCADE  ";
int scrollPosition = MATRIX_WIDTH;
uint8_t hue = 0;

// Mapping pour matrice câblée en zigzag / serpentin.
// Adapter cette fonction si le câblage physique est différent.
int XY(int x, int y) {
  if (x < 0 || x >= MATRIX_WIDTH || y < 0 || y >= MATRIX_HEIGHT) {
    return -1;
  }

  if (y % 2 == 0) {
    return y * MATRIX_WIDTH + x;
  } else {
    return y * MATRIX_WIDTH + (MATRIX_WIDTH - 1 - x);
  }
}

void drawPixelSafe(int x, int y, CRGB color) {
  int index = XY(x, y);
  if (index >= 0) {
    leds[index] = color;
  }
}

// Police 5x7 minimale pour les lettres A-Z.
const byte font5x7[][5] = {
  {0x7E,0x09,0x09,0x09,0x7E}, // A
  {0x7F,0x49,0x49,0x49,0x36}, // B
  {0x3E,0x41,0x41,0x41,0x22}, // C
  {0x7F,0x41,0x41,0x22,0x1C}, // D
  {0x7F,0x49,0x49,0x49,0x41}, // E
  {0x7F,0x09,0x09,0x09,0x01}, // F
  {0x3E,0x41,0x49,0x49,0x7A}, // G
  {0x7F,0x08,0x08,0x08,0x7F}, // H
  {0x00,0x41,0x7F,0x41,0x00}, // I
  {0x20,0x40,0x41,0x3F,0x01}, // J
  {0x7F,0x08,0x14,0x22,0x41}, // K
  {0x7F,0x40,0x40,0x40,0x40}, // L
  {0x7F,0x02,0x0C,0x02,0x7F}, // M
  {0x7F,0x04,0x08,0x10,0x7F}, // N
  {0x3E,0x41,0x41,0x41,0x3E}, // O
  {0x7F,0x09,0x09,0x09,0x06}, // P
  {0x3E,0x41,0x51,0x21,0x5E}, // Q
  {0x7F,0x09,0x19,0x29,0x46}, // R
  {0x46,0x49,0x49,0x49,0x31}, // S
  {0x01,0x01,0x7F,0x01,0x01}, // T
  {0x3F,0x40,0x40,0x40,0x3F}, // U
  {0x1F,0x20,0x40,0x20,0x1F}, // V
  {0x7F,0x20,0x18,0x20,0x7F}, // W
  {0x63,0x14,0x08,0x14,0x63}, // X
  {0x07,0x08,0x70,0x08,0x07}, // Y
  {0x61,0x51,0x49,0x45,0x43}  // Z
};

void drawChar(char c, int xOffset, CRGB color) {
  if (c == ' ') {
    return;
  }

  c = toupper(c);

  if (c < 'A' || c > 'Z') {
    return;
  }

  int index = c - 'A';

  for (int x = 0; x < 5; x++) {
    byte column = font5x7[index][x];

    for (int y = 0; y < 7; y++) {
      if (column & (1 << y)) {
        drawPixelSafe(xOffset + x, y, color);
      }
    }
  }
}

void drawText(String text, int xOffset) {
  int cursorX = xOffset;

  for (int i = 0; i < text.length(); i++) {
    CRGB color = CHSV(hue + i * 12, 255, 255);
    drawChar(text[i], cursorX, color);
    cursorX += 6;
  }
}

void setup() {
  FastLED.addLeds<LED_TYPE, LED_PIN, COLOR_ORDER>(leds, NUM_LEDS);
  FastLED.setBrightness(BRIGHTNESS);
  FastLED.clear();
  FastLED.show();
}

void loop() {
  FastLED.clear();

  drawText(message, scrollPosition);

  FastLED.show();

  scrollPosition--;

  int messageWidth = message.length() * 6;
  if (scrollPosition < -messageWidth) {
    scrollPosition = MATRIX_WIDTH;
  }

  hue++;
  delay(70);
}
