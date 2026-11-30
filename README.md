## ESP32-S3 2.8-Inch TFT LCD Touch Display

<p align="center">
  <b>Initial Setup | Configuration | Display & Touch Testing</b>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Platform-ESP32--S3-blue?style=for-the-badge&logo=espressif" />
  <img src="https://img.shields.io/badge/Language-C%2B%2B-orange?style=for-the-badge&logo=cplusplus" />
  <img src="https://img.shields.io/badge/IDE-Arduino-00979D?style=for-the-badge&logo=arduino" />
  <img src="https://img.shields.io/badge/Display-ILI9341-cyan?style=for-the-badge" />
</p>

<p align="center">
  <img src="https://github.com/Sasidu-Tech/ESP32-S3-TFT-Touch-Display/blob/main/images/Display%20Test/Display(2).jpeg" width="30%" alt="Display Test">
  <img src="https://github.com/Sasidu-Tech/ESP32-S3-TFT-Touch-Display/blob/main/images/Color%20Test/color%20green.jpeg" width="30%" alt="Color Test">
  <img src="https://github.com/Sasidu-Tech/ESP32-S3-TFT-Touch-Display/blob/main/images/Touch%20Test/touch%20test(4).jpeg?raw=true" width="30%" alt="Touch Test">
</p>


<p align="center">
  <b>Display Test</b> &nbsp;&nbsp;&nbsp;
  <b>Color Test</b> &nbsp;&nbsp;&nbsp;
  <b>Touch Test</b>
</p>


## 📌 Project Overview

This project focuses on the initial setup, configuration, and testing of a **2.8-inch TFT LCD Touch Display** powered by the ESP32-S3 microcontroller.

The project explores LCD initialization, RGB color rendering, and touchscreen communication using Arduino IDE, LovyanGFX, SPI, and I2C protocols.

The goal is to establish a foundation for developing advanced embedded systems, IoT dashboards, and touch-based control applications.

## 🎯 Project Objectives

- Initialize the TFT LCD display.
- Configure the ILI9341 display driver using LovyanGFX.
- Test RGB color rendering.
- Display text and graphical elements.
- Establish I2C communication with the touchscreen controller.
- Detect touch events and read X/Y coordinates.
- Prepare the display for future IoT applications.

## 🛠️ Hardware Requirements

| Component | Description |
|---|---|
| Microcontroller | ESP32-S3 |
| Display | 2.8-inch TFT LCD |
| Display Driver | ILI9341 |
| Touch Controller | FT6336G |
| USB Cable | Programming and Power |
| Computer | Arduino IDE |

## 💻 Software Requirements

- Arduino IDE
- ESP32 Board Package
- LovyanGFX Library
- Wire Library

## 🔌 Hardware Pin Configuration

### LCD Display – SPI

| LCD Signal | ESP32-S3 GPIO |
|---|---|
| CS | GPIO 10 |
| DC | GPIO 46 |
| SCLK | GPIO 12 |
| MOSI | GPIO 11 |
| MISO | GPIO 13 |
| Backlight | GPIO 45 |

### Touchscreen – I2C

| Touch Signal | ESP32-S3 GPIO |
|---|---|
| SDA | GPIO 16 |
| SCL | GPIO 15 |
| RESET | GPIO 18 |
| INT | GPIO 17 |
| I2C Address | 0x38 |

## ⚙️ Display Configuration

| Parameter | Configuration |
|---|---|
| Display Driver | ILI9341 |
| Communication | SPI |
| SPI Host | SPI2_HOST |
| Write Frequency | 40 MHz |
| Read Frequency | 16 MHz |
| Resolution | 320 × 240 |
| Rotation | 1 (Landscape) |

## 📂 Project Structure

```text
ESP32-S3-TFT-Touch-Display/
│
├── README.md
│
├── Code/
│   ├── Display_Test/
│   │   └── Display_Test.ino
│   │
│   ├── Color_Test/
│   │   └── Color_Test.ino
│   │
│   └── Touch_Test/
│       └── Touch_Test.ino
│
├── Images/
│   ├── Display_Test.jpg
│   ├── Color_Test.jpg
│   └── Touch_Test.jpg
│
└── Documentation/
    ├── Display_Configuration.md
    └── ESP32-S3_TFT_Touch_Display_Documentation.pdf
```

## 🧪 Testing Modules

### 01. Display Initialization Test

**File:** `Code/Display_Test/Display_Test.ino`

- Initialize the LCD.
- Set display rotation.
- Test background rendering.
- Display text and screen resolution.

### 02. RGB Color Testing

**File:** `Code/Color_Test/Color_Test.ino`

Tested colors:

- 🔴 Red
- 🟢 Green
- 🔵 Blue
- 🟡 Yellow
- ⚪ White
- ⚫ Black
- 🟣 Magenta
- 🩵 Cyan

Each color is displayed for approximately two seconds.

### 03. Touchscreen Testing

**File:** `Code/Touch_Test/Touch_Test.ino`

- Initialize I2C communication.
- Detect touchscreen input.
- Read X and Y coordinates.
- Display touch information through Serial Monitor.

## 📸 Project Gallery

Add your actual hardware testing photographs here.

| Display Test | Color Test | Touch Test |
|---|---|---|
| Add Photo | Add Photo | Add Photo |

Example:

```markdown
<p align="center">
  <img src="images/https://github.com/Sasidu-Tech/ESP32-S3-TFT-Touch-Display/blob/main/images/Display%20Test/Display(1).jpeg?raw=true" width="30%" alt="Display Test">
  <img src="images/https://github.com/Sasidu-Tech/ESP32-S3-TFT-Touch-Display/blob/main/images/Color%20Test/color%20magenta.jpeg?raw=true" width="30%" alt="Color Test">
  <img src="images/https://github.com/Sasidu-Tech/ESP32-S3-TFT-Touch-Display/blob/main/images/Touch%20Test/touch%20test(4).jpeg?raw=true" width="30%" alt="Touch Test">
</p>


## 📚 Documentation

Complete project documentation is available here:

📄 [ESP32-S3 TFT Touch Display Documentation](Documentation/ESP32-S3_TFT_Touch_Display_Documentation.pdf)

## 🚀 Future Improvements

- Touch-based navigation menu.
- Smart Power ON/OFF Control.
- Digital Clock Interface.
- DHT11 Temperature and Humidity Monitoring.
- IoT Sensor Monitoring Dashboard.
- Smart Home Control Interface.

## 🔧 Technologies Used

`ESP32-S3` `C++` `Arduino IDE` `LovyanGFX` `ILI9341` `SPI` `I2C` `TFT LCD` `Touchscreen`

## 👨‍💻 Developer

**Sasidu Wishshanka**

- GitHub: [Sasidu-Tech](https://github.com/Sasidu-Tech)
- LinkedIn: [Sasidu Wishshanka](https://www.linkedin.com/in/sasidu-wishshanka-434938428)

**Field:** Embedded Systems | IoT | Robotics & Automation

---

<p align="center">
  <b>BUILD • TEST • DEBUG • IMPROVE</b>
  <br/>
  Made with ❤️ using ESP32-S3
</p>
