#include <Servo.h>
#include <Servo.h>

Servo tapServo;

int sensor_Pin = 4;
int servo_Pin = 5
int val;

void setup(){
  pinMode(sensor_Pin, INPUT);
  tapServo.attach(servo_Pin);
  Serial.begin(9600);
}

void loop(){
  val = digitalRead(sensor_Pin);
  Serial.println(val);
  if (val == 0)
{
    tapServo.write(0);      // Open door
    delay(3000);            // Wait 3 seconds
    tapServo.write(90);    // Close door
}

}
