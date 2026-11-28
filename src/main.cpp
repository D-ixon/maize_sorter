#include <Arduino.h>
#include <ESP32Servo.h>

// put function declarations here:
// int myFunction(int, int);

const int SERV_17 = 17;
Servo myServo;

void setup() {

  myServo.attach(SERV_17);

  // put your setup code here, to run once:
  // int result = myFunction(2, 3);

}

void loop() {

  myServo.write(90);
  delay(500);

  myServo.write(0);
  delay(0);
  // put your main code here, to run repeatedly:
}

// put function definitions here:
// int myFunction(int x, int y) {
//   return x + y;
// }