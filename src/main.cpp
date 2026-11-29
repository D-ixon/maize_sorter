#include <Arduino.h>
#include <WiFi.h>


const char* ssid = "Manigy";
const char* password = "qwerty";


void setup() {

  Serial.begin(115200);

  Serial.println("Connecting to WiFi...");

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED){
    delay(500);
    Serial.println(".");
  }
  Serial.println();
  Serial.println("Connected");

  Serial.println("IP Address: ");
  Serial.println(WiFi.localIP());

  Serial.print("Connected to: ");
  Serial.println(WiFi.SSID());

}

void loop() {

}