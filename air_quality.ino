#include <WiFi.h>
#include <HTTPClient.h>
#include "DHT.h"

#define MQ135_PIN 34
#define BUZZER 26
#define DHTPIN 4
DHT dht(DHTPIN, DHT22);

const char* ssid = "YOUR_WIFI";
const char* pass = "YOUR_PASSWORD";
String apiKey = "YOUR_THINGSPEAK_KEY";
const int LIMIT = 1500;   // raw ADC threshold for poor air

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER, OUTPUT);
  dht.begin();
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) delay(500);
}

void loop() {
  int air = analogRead(MQ135_PIN);
  float t = dht.readTemperature();
  float h = dht.readHumidity();

  String status = air < 1000 ? "Good" : (air < LIMIT ? "Moderate" : "Poor");
  digitalWrite(BUZZER, air >= LIMIT);

  Serial.printf("Air:%d Temp:%.1f Hum:%.1f -> %s\n", air, t, h, status.c_str());

  HTTPClient http;
  http.begin("http://api.thingspeak.com/update?api_key=" + apiKey +
             "&field1=" + air + "&field2=" + t + "&field3=" + h);
  http.GET();
  http.end();
  delay(20000);   // ThingSpeak minimum interval
}
