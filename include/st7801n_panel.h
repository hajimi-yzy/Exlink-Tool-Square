#pragma once

#include <Arduino_TFT.h>

// OSPTEK AM214Q480480LK2: ST7801N, 480x480, RGB565, native orientation.
// The application owns the PCB power-enable and hardware reset sequence.
class Arduino_ST7801N final : public Arduino_TFT {
public:
  explicit Arduino_ST7801N(Arduino_DataBus *bus);
  bool begin(int32_t speed = GFX_NOT_DEFINED) override;
  void writeAddrWindow(int16_t x, int16_t y, uint16_t w, uint16_t h) override;
  void setRotation(uint8_t rotation) override;
  void Display_Brightness(uint8_t brightness) override;

protected:
  void tftInit() override;
};
