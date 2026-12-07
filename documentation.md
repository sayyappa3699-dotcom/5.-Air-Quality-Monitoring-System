# Documentation

## 1. Introduction
Air quality directly affects public health. This project monitors air quality in real time for smart city use.

## 2. Components
- ESP32: controller with WiFi
- MQ135: air quality / gas sensor
- DHT22: temperature and humidity
- Buzzer: alert on poor air

## 3. Working Principle
Sensors are read every 20 seconds, air is classified Good / Moderate / Poor, the buzzer alerts on poor air
and data is uploaded to ThingSpeak.

## 4. Setup Steps
1. Install Arduino IDE, ESP32 board package and the DHT library
2. Enter WiFi name, password and ThingSpeak API key in the code
3. Connect the circuit as per 1-circuit-design/circuit.md
4. Upload air_quality.ino and open Serial Monitor (115200)

## 5. AQI Categories Used
Good (<1000), Moderate (1000-1500), Poor (>1500) on the raw ADC value. Calibrate for your sensor.

## 6. Conclusion and Future Scope
Low-cost real-time monitoring. Future: PM2.5 sensor, mobile app, city-wide sensor network.
