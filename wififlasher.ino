#include <WiFi.h>
#include <ArduinoOTA.h>

const char* ssid = "TP-Link";
const char* password = "";

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) { delay(500); }
  Serial.println(WiFi.localIP());
  ArduinoOTA.setHostname("myesp32");
  ArduinoOTA.begin();


  pinMode(2, OUTPUT);
}

void loop() {
  ArduinoOTA.handle();

  digitalWrite(2, HIGH);  // turn the LED on (HIGH is the voltage level)
  delay(1000);                      // wait for a second
  digitalWrite(2, LOW);   // turn the LED off by making the voltage LOW
  delay(1000);                      // wait for a second

}