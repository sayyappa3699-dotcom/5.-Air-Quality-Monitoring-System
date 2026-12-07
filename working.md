# Working System
The MQ135 reads air quality and the DHT22 reads temperature and humidity. The ESP32 classifies
the air as Good / Moderate / Poor, turns the buzzer on for poor air and uploads the readings
to the ThingSpeak dashboard every 20 seconds. Let the MQ135 warm up for a few minutes before use.
