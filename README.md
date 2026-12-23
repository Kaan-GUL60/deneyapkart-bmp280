# Pressure and Altitude Monitor with Deneyap Kart and BMP280

Reads temperature, pressure and estimated altitude from a BMP280 barometric sensor on a Deneyap Kart (ESP32-based) and prints them to the serial monitor. It is a starting point for the barometer part of a model satellite, drone, rocket or weather station telemetry system.

## Features

- Temperature (°C) and pressure (hPa) readings
- Altitude estimate from the standard atmosphere formula
- Sensor configured for low noise: 16x pressure oversampling, 2x temperature oversampling and a 16x IIR filter in normal mode

## Hardware

- Deneyap Kart (or another ESP32 board)
- BMP280 pressure and temperature sensor (I2C address `0x76`)
- Jumper wires and a breadboard

| BMP280 | Deneyap Kart | Purpose |
| :--- | :--- | :--- |
| VCC | 3.3V | Power |
| GND | GND | Ground |
| SCL | SCL (D1) | I2C clock |
| SDA | SDA (D0) | I2C data |

If your module uses address `0x77`, change `bmp.begin(0x76)` in the sketch.

## Altitude formula

Altitude is estimated with the International Standard Atmosphere equation:

$$h = 44330 \times \left(1 - \left(\frac{P}{P_0}\right)^{\frac{1}{5.255}}\right)$$

where $P$ is the measured pressure and $P_0$ is the sea-level pressure, 1013.25 hPa by default. For accurate altitude, set $P_0$ to your local sea-level pressure from a weather report.

## Usage

1. Clone or download this repository.
2. In the Arduino IDE, install **Adafruit BMP280 Library** (it also installs Adafruit Unified Sensor).
3. Open [`deneyap_kart_bmp280/deneyap_kart_bmp280.ino`](deneyap_kart_bmp280/deneyap_kart_bmp280.ino) and upload it to the board.
4. Open the serial monitor at **115200 baud**.

Example output:

```
Sicaklik: <temperature> *C
Basinc: <pressure> hPa
Yaklasik Rakim: <altitude> m
-----------------------
```

[TODO: paste real output from your board and add a photo of the wiring]

## Next steps

- Log readings to an SD card
- Send readings over Wi-Fi or LoRa for live telemetry
- Detect apogee for a rocket flight computer
