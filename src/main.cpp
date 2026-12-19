#include <ESP32Servo.h>
#include <esp_camera.h>

/* the servo is a class and so it must be instantiated before 
it can be used so here its been instantiated and the name is SSERVO*/

Servo sservo;  

/* Create a constant value as the pin number
so here pin 32 on the ESP32 */

const int servoPin = 32;

void setup() {

  Serial.begin(115200);
  
  // attach is a method of the servo class and it is implemented to set the pin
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