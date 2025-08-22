#include <WiFi.h>
#include <ArduinoOTA.h>

const char* ssid = "YOUR WIFI SSID";
const char* password = "YOUR WIFI PASSWORD";

void setup() {
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) { delay(500); }

  ArduinoOTA.setHostname("myesp32");
  ArduinoOTA.begin();
}

void loop() {
  ArduinoOTA.handle();
}