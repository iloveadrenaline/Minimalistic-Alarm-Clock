// Minimalistic Alarm Clock — Seeed Studio XIAO ESP32C3, Arduino ESP32 core.
// Use board aliases (D0 = GPIO2). J1 is wired for software SPI.
#include <Arduino.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>

const uint8_t keys[] = {D0, D1, D2, D3};
const uint8_t piezo = D7, backlight = D6;
Adafruit_ST7789 tft(D5, D4, D10, D9, D8); // CS, DC, MOSI, SCLK, RESET
enum Mode { RUN, CLOCK_H, CLOCK_M, ALARM_H, ALARM_M };
Mode mode = RUN;
uint32_t secondsToday = 12UL * 3600, tick = 0;
uint16_t alarmMinute = 7 * 60;
bool armed = false, ringing = false, sounding = false, dirty = true;

void advanceClock(uint32_t now) {
  while (uint32_t(now - tick) >= 1000) {
    tick += 1000;
    secondsToday = (secondsToday + 1) % 86400UL;
    if (armed && mode == RUN && secondsToday == 60UL * alarmMinute)
      ringing = true;
    dirty = true;
  }
}

void pressKey(uint8_t key) {
  dirty = true;
  if (ringing) {
    ringing = false;  // Keep the daily alarm armed.
    return;
  }
  if (key == 0) {
    mode = Mode((int(mode) + 1) % 5);
  } else if (key == 3) {
    if (mode == RUN) armed = !armed;
    else mode = RUN;
  } else if (mode != RUN) {
    bool editClock = mode == CLOCK_H || mode == CLOCK_M;
    int value = editClock ? secondsToday / 60 : alarmMinute;
    int h = value / 60, m = value % 60, change = key == 1 ? 1 : -1;
    if (mode == CLOCK_H || mode == ALARM_H) h = (h + change + 24) % 24;
    else m = (m + change + 60) % 60;
    if (editClock) {
      secondsToday = (h * 60UL + m) * 60UL;
      tick = millis();
    } else alarmMinute = h * 60 + m;
  }
}

void readKeys(uint32_t now) {
  static bool raw[4] = {}, stable[4] = {};
  static uint32_t changed[4] = {};
  for (uint8_t i = 0; i < 4; ++i) {
    bool down = digitalRead(keys[i]) == LOW;
    if (down != raw[i]) {
      raw[i] = down;
      changed[i] = now;
    }
    if (stable[i] != down && uint32_t(now - changed[i]) >= 30) {
      stable[i] = down;
      if (down) pressKey(i);
    }
  }
}

void drawClock() {
  const char *labels[] = {"TIME", "SET CLOCK H", "SET CLOCK M", "SET ALARM H", "SET ALARM M"};
  char line[32];
  tft.setTextSize(2);
  tft.setCursor(4, 2);
  tft.setTextColor(ST77XX_CYAN, ST77XX_BLACK);
  snprintf(line, sizeof(line), "%-12s %02u:%02u %s", ringing ? "WAKE UP!" : labels[mode],
           unsigned(alarmMinute / 60), unsigned(alarmMinute % 60), armed ? "ON " : "OFF");
  tft.print(line);
  tft.setTextColor(ST77XX_WHITE, ST77XX_BLACK);
  tft.setTextSize(5);
  tft.setCursor(22, 27);
  snprintf(line, sizeof(line), "%02u:%02u:%02u", unsigned(secondsToday / 3600),
           unsigned(secondsToday / 60 % 60), unsigned(secondsToday % 60));
  tft.print(line);
  dirty = false;
}

void setup() {
  for (uint8_t pin : keys) pinMode(pin, INPUT_PULLUP);
  pinMode(piezo, OUTPUT);
  digitalWrite(piezo, LOW);
  pinMode(backlight, OUTPUT);
  digitalWrite(backlight, LOW);
  tft.init(76, 284);
  tft.setRotation(1);
  tft.setTextWrap(false);
  tft.fillScreen(ST77XX_BLACK);
  digitalWrite(backlight, HIGH);
  tick = millis();
}

void loop() {
  uint32_t now = millis();
  advanceClock(now);
  readKeys(now);
  bool beep = ringing && (now / 500) % 2 == 0;
  if (beep != sounding) {
    if (beep) tone(piezo, 4000);
    else noTone(piezo);
    sounding = beep;
  }
  if (dirty) drawClock();
  delay(2);
}
