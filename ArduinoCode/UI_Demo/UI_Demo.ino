#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <SPI.h>

#define TFT_CS   10
#define TFT_RST  9
#define TFT_DC   8

#define KNOB_PIN A7

Adafruit_ST7735 tft = Adafruit_ST7735(TFT_CS, TFT_DC, TFT_RST);

// 屏幕尺寸
const int SCREEN_W = 128;
const int SCREEN_H = 128;

// 右侧 bar 参数
const int BAR_X = 112;
const int BAR_W = 9;
const int BAR_H = 16;
const int BAR_GAP = 7;

// 五个 bar 的 y 位置，从上到下
int barY[5] = {
  12, 35, 58, 81, 104
};

int lastLevel = -1;

void setup() {
  tft.initR(INITR_144GREENTAB);   // 128x128 ST7735
  tft.setRotation(1);
  tft.fillScreen(ST77XX_BLACK);

  drawStaticUI();
}

void loop() {
  int knobValue = analogRead(KNOB_PIN);

  int level = mapKnobToLevel(knobValue);

  if (level != lastLevel) {
    drawBars(level);
    lastLevel = level;
  }

  delay(50);
}

int mapKnobToLevel(int value) {
  if (value < 205) {
    return 1;
  } else if (value < 410) {
    return 2;
  } else if (value < 615) {
    return 3;
  } else if (value < 820) {
    return 4;
  } else {
    return 5;
  }
}

void drawStaticUI() {
  tft.fillScreen(ST77XX_BLACK);

  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(1);
  tft.setTextWrap(false);

  tft.setCursor(8, 8);
  tft.print("Will DC Union L.");
  
  tft.setCursor(8, 18);
  tft.print("Caltrain win on");
  
  tft.setCursor(8, 28);
  tft.print("2026-4-20?");

  tft.setCursor(8, 44);
  tft.print("Yes: 14.5%");

  tft.setCursor(8, 54);
  tft.print("No: 85.5%");

  drawBars(3);
}

void drawBars(int level) {
  // 先清空右侧区域
  tft.fillRect(106, 0, 22, 128, ST77XX_BLACK);

  // level 对应点亮哪些 bar
  // index: 0 = 最上方, 2 = 中间, 4 = 最下方
  bool active[5] = {false, false, false, false, false};

  if (level == 1) {
    active[2] = true;
    active[3] = true;
    active[4] = true;
  } else if (level == 2) {
    active[2] = true;
    active[3] = true;
  } else if (level == 3) {
    active[2] = true;
  } else if (level == 4) {
    active[1] = true;
    active[2] = true;
  } else if (level == 5) {
    active[0] = true;
    active[1] = true;
    active[2] = true;
  }

  for (int i = 0; i < 5; i++) {
    if (active[i]) {
      tft.fillRect(BAR_X, barY[i], BAR_W, BAR_H, ST77XX_WHITE);
    } else {
      tft.drawRect(BAR_X, barY[i], BAR_W, BAR_H, ST77XX_BLACK);
    }
  }
}