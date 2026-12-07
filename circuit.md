# Circuit / Design

Components: ESP32, MQ135 gas sensor, DHT22, buzzer, 5V supply

## Connections
MQ135 VCC -> 5V      | GND -> GND | AO -> GPIO34
DHT22 VCC -> 3.3V    | GND -> GND | DATA -> GPIO4
Buzzer +  -> GPIO26  | -   -> GND

## Block diagram
[MQ135] --\
           >--> [ESP32] --> [WiFi] --> [ThingSpeak Cloud/Dashboard]
[DHT22] --/        |
                   +--> [Buzzer alert]

Add your circuit screenshot here as circuit.png
