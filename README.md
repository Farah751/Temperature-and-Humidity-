# Arduino Temperature and Humidity Monitor

Real-time temperature and humidity monitoring using an Elegoo Uno R3, DHT11 sensor, and an LCD 1602 display.

![Circuit Preview](5866372933872193417.jpg)

## Components
- Elegoo Uno R3 (Arduino Uno compatible)
- DHT11 temperature and humidity sensor
- LCD 1602 display (4-bit parallel mode)
- Breadboard and jumper wires

## Libraries Required
- `LiquidCrystal` (built-in)
- `DHT sensor library` (Adafruit)
- `Adafruit Unified Sensor` (Adafruit)

## Pinout
- **DHT11 Data:** Pin 7
- **LCD (`RS, E, D4, D5, D6, D7`):** Pins `12, 11, 5, 4, 3, 2`
