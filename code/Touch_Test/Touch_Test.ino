#include <Wire.h>

// Touch Configuration
#define TOUCH_SDA 16
#define TOUCH_SCL 15

#define TOUCH_RST 18
#define TOUCH_INT 17

#define TOUCH_ADDR 0x38

int touchX = 0;
int touchY = 0;

unsigned long lastPrint = 0;

// Read Touch Data
bool readTouch(int &x, int &y) {

  Wire.beginTransmission(TOUCH_ADDR);

  Wire.write(0x02);

  if (Wire.endTransmission(false) != 0) {
    return false;
  }

  int received = Wire.requestFrom(TOUCH_ADDR, 5);

  if (received != 5) {
    return false;
  }

  uint8_t points = Wire.read() & 0x0F;

  uint8_t xHigh = Wire.read();
  uint8_t xLow  = Wire.read();

  uint8_t yHigh = Wire.read();
  uint8_t yLow  = Wire.read();

  if (points == 0) {
    return false;
  }

  x = ((xHigh & 0x0F) << 8) | xLow;
  y = ((yHigh & 0x0F) << 8) | yLow;

  return true;
}

void setup() {

  Serial.begin(115200);

  // Touch Reset
  pinMode(TOUCH_RST, OUTPUT);
  digitalWrite(TOUCH_RST, HIGH);

  pinMode(TOUCH_INT, INPUT);

  // Initialize I2C
  Wire.begin(TOUCH_SDA, TOUCH_SCL);

  Wire.setClock(100000);

  Serial.println("======================");
  Serial.println("ESP32-S3 TOUCH TEST");
  Serial.println("======================");

  Serial.println("Touch the screen...");
}

void loop() {

  if (readTouch(touchX, touchY)) {

    if (millis() - lastPrint >= 150) {

      Serial.print("Touch Detected!");

      Serial.print(" | X: ");
      Serial.print(touchX);

      Serial.print(" | Y: ");
      Serial.println(touchY);

      lastPrint = millis();
    }
  }

  delay(10);
}