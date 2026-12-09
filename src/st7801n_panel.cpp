/*
 * Exlink adaptation: 一只羊蒸鱼. Original Exlink: expert电子实验室.
 * Panel initialization adapted from OSPTEK AM214Q480480LK2 reference:
 * https://gitee.com/osptek/display-amoled-2.14inch-480x480
 * Revision cc75d4ba82c3fe4c334872a4d7b40f1596d9719f, CC BY 4.0.
 * Changes: Arduino_GFX transport, RGB565, dark startup before first frame.
 */
#if defined(EXLINK_PANEL_ST7801N)
#include "st7801n_panel.h"

Arduino_ST7801N::Arduino_ST7801N(Arduino_DataBus *bus)
    : Arduino_TFT(bus, GFX_NOT_DEFINED, 0, false, 480, 480, 0, 0, 0, 0) {}

bool Arduino_ST7801N::begin(int32_t speed) {
  if (!Arduino_TFT::begin(speed)) return false;
  // Clear uninitialized GRAM with display off and brightness zero.
  fillScreen(BLACK);
  _bus->sendCommand(0x29);
  delay(200);
  return true;
}

void Arduino_ST7801N::tftInit() {
  _bus->sendCommand(0x11);
  delay(200);
  // Explicit command+parameter transactions keep QSPI parameters single-line.
  _bus->beginWrite();
  _bus->writeC8D16D16(0x2A, 0, 479);
  _bus->writeC8D16D16(0x2B, 0, 479);
  _bus->writeC8D8(0x53, 0x20);
  _bus->writeC8D8(0x51, 0x00);
  _bus->writeC8D8(0x3A, 0x55);
  _bus->endWrite();
  delay(10);
  _bus->beginWrite();
  _bus->writeC8D8(0x35, 0x00);
  _bus->endWrite();
  delay(10);
}

void Arduino_ST7801N::setRotation(uint8_t rotation) {
  (void)rotation;
  // The module does not support exchanging axes or vertical mirroring.
  Arduino_TFT::setRotation(0);
  _bus->beginWrite();
  _bus->writeC8D8(0x36, 0x00);
  _bus->endWrite();
}

void Arduino_ST7801N::writeAddrWindow(int16_t x, int16_t y, uint16_t w, uint16_t h) {
  if (x != _currentX || y != _currentY || w != _currentW || h != _currentH) {
    _bus->writeC8D16D16(0x2A, x, x + w - 1);
    _bus->writeC8D16D16(0x2B, y, y + h - 1);
    _currentX = x;
    _currentY = y;
    _currentW = w;
    _currentH = h;
  }
  // Existing QSPI backend follows RAMWR with quad RAMWRC (ST7801N 3Ch).
  _bus->writeCommand(0x2C);
}

void Arduino_ST7801N::Display_Brightness(uint8_t brightness) {
  _bus->beginWrite();
  _bus->writeC8D8(0x51, brightness);
  _bus->endWrite();
}
#endif
