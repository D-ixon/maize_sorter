#include <ESP32Servo.h>

Servo sservo;  

const int servoPin = 32;

void setup() {

  Serial.begin(115200);
  sservo.attach(servoPin);


}

void loop() {

  Serial.println("servo moving 90");
  sservo.write(90);
  delay(5000);

  Serial.println("Servo completing at 180");
  sservo.write(180);
  delay(3000);
  
}