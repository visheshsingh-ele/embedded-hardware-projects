#include <Servo.h>
Servo motor;
const int echo = 8;
const int trigger = 7;
void setup(){
  pinMode(echo,INPUT);
  pinMode(trigger,OUTPUT);
  Serial.begin(9600);
  motor.attach(2);
  motor.write(0);
 
}
void loop(){
  digitalWrite(trigger, LOW);
  delayMicroseconds(5);
  digitalWrite(trigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigger, LOW);
  unsigned long duration = pulseIn(echo, HIGH, 30000);
  float distance = (duration * 00.0343)/2;
  Serial.println(distance);
  if (distance <= 10){
    motor.write(90);
  }
  else if (distance >= 15){
    motor.write(0);
  }
  delay(300);
}