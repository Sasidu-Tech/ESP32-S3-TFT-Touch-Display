#include <LovyanGFX.hpp>

// ESP32-S3 LCD Configuration
class LGFX : public lgfx::LGFX_Device {

  lgfx::Panel_ILI9341 panel;
  lgfx::Bus_SPI bus;

public:

  LGFX() {

    auto busConfig = bus.config();

    busConfig.spi_host = SPI2_HOST;
    busConfig.spi_mode = 0;
    busConfig.freq_write = 40000000;
    busConfig.freq_read = 16000000;

    busConfig.pin_sclk = 12;
    busConfig.pin_mosi = 11;
    busConfig.pin_miso = 13;
    busConfig.pin_dc = 46;

    bus.config(busConfig);

    panel.setBus(&bus);

    auto panelConfig = panel.config();

    panelConfig.pin_cs = 10;
    panelConfig.pin_rst = -1;
    panelConfig.panel_width = 240;
    panelConfig.panel_height = 320;
    panelConfig.offset_x = 0;
    panelConfig.offset_y = 0;

    panel.config(panelConfig);

    setPanel(&panel);
  }
};

LGFX lcd;

void setup() {

  Serial.begin(115200);

  // Backlight
  pinMode(45, OUTPUT);
  digitalWrite(45, HIGH);

  // Initialize LCD
  lcd.init();

  lcd.setRotation(1);

  // Screen dimensions
  int width = lcd.width();
  int height = lcd.height();

  // Background
  lcd.fillScreen(0x0000);

  // Header
  lcd.setTextColor(0x07FF);
  lcd.setTextSize(2);
  lcd.setCursor(25, 25);
  lcd.println("ESP32-S3 DISPLAY");

  lcd.drawFastHLine(20, 60, width - 40, 0x07FF);

  // Main message
  lcd.setTextColor(0xFFFF);
  lcd.setTextSize(2);
  lcd.setCursor(35, 90);
  lcd.println("WELCOME!");

  lcd.setTextColor(0x07E0);
  lcd.setCursor(35, 130);
  lcd.println("LCD WORKING");

  // Resolution
  lcd.setTextColor(0xFFFF);
  lcd.setTextSize(2);
  lcd.setCursor(35, 180);

  lcd.printf("Width: %d", width);

  lcd.setCursor(35, 210);
  lcd.printf("Height: %d", height);

  Serial.println("Display Test Started");
  Serial.printf("Resolution: %d x %d\n", width, height);
}

void loop() {

}