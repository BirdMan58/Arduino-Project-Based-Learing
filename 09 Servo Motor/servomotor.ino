#include <Servo.h>

Servo servo;
int timeDelay = 1000;

void setup() {
	servo.attach(7);
}

void loop() {
	servo.write(180);
  	delay(timeDelay);
  
	servo.write(0);
  	delay(timeDelay);
  
 	servo.write(90);
  	delay(timeDelay);
  
	servo.write(180);
  	delay(timeDelay);
}