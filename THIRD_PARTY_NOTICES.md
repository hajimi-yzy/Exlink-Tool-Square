# 来源与第三方声明

Exlink 原作者为 expert电子实验室；本次二次开发与适配署名一只羊蒸鱼。保留原版 Exlink / Exlink_0603 的来源与使用限制，不把原有调试功能声明为本次原创。

随源码保留第三方版权头和许可文件，包括：

- LVGL：`lib/lvgl/LICENCE.txt`。
- TFT_eSPI：该目录下的 `license.txt` 等原始许可文件。
- INA 库：`lib/INA-master/LICENSE`。
- CST816T 库：其目录下的原始 `LICENSE`。
- Arduino_GFX、ESP32 BLE、Espressif I²C 定制来源：各文件原有版权和许可声明。
- ST7801N 初始化参考：OSPTEK [AM214Q480480LK2 示例](https://gitee.com/osptek/display-amoled-2.14inch-480x480)，版本 `cc75d4ba82c3fe4c334872a4d7b40f1596d9719f`，采用 [CC BY 4.0](https://creativecommons.org/licenses/by/4.0/)。本分支改为 Arduino_GFX 传输、RGB565 与清屏后点亮。
- 默认表情及转换器：`lib/IdleEmote/` 与 `scripts/prepare_emote_assets.py` 内的原始来源、版权和许可说明。

Android、Arduino、ESP-IDF 和其他构建时下载的依赖遵守各自许可证。未随上游文件提供独立许可证的代码，本次发布不额外授予使用权。
