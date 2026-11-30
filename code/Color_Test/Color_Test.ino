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

    panel.config(panelConfig);

    setPanel(&panel);
  }
};

LGFX lcd;

// RGB565 Colors
uint16_t colors[] = {
  0x07FF,  // Red
  0xF81F,  // Green
  0xFFE0,  // Blue
  0x001F,  // Yellow
  0x0000,  // White
  0xFFFF,  // Black
  0x07E0,  // Magenta
  0xF800   // Cyan
};

const char* colorNames[] = {
  "RED",
  "GREEN",
  "BLUE",
  "YELLOW",
  "WHITE",
  "BLACK",
  "MAGENTA",
  "CYAN"
};

int colorIndex = 0;

void setup() {

  Serial.begin(115200);

  pinMode(45, OUTPUT);
  digitalWrite(45, HIGH);

  lcd.init();
  lcd.setRotation(1);

  Serial.println("Color Test Started");
}

void loop() {

  // Change background color
  lcd.fillScreen(colors[colorIndex]);

  // Display color name
  lcd.setTextSize(3);
  lcd.setTextColor(
    (colorIndex == 0 || colorIndex == 2 ||
     colorIndex == 5) ? 0xFFFF : 0x0000
  );

  lcd.setCursor(75, 100);
  lcd.print(colorNames[colorIndex]);

  Serial.print("Current Color: ");
  Serial.println(colorNames[colorIndex]);

  delay(2000);

  // Next color
  colorIndex++;

  if (colorIndex >= 8) {
    colorIndex = 0;
  }
}