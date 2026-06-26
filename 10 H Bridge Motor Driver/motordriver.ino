#define MOTOR_POS_PIN 7;
#define MOTOR_NEG_PIN 6;

#define ENABLE12_PIN 5;
#define ENABLE34_PIN 3;

void setup() {
	pinMode(MOTOR_POS_PIN, OUTPUT);
  	pinMode(MOTOR_NEG_PIN, OUTPUT);
  
  	pinMode(ENABLE12_PIN, OUTPUT);
  	pinMode(ENABLE34_PIN, OUTPUT);
}

void loop() {
  	analogWrite(ENABLE12_PIN, 255);
  	analogWrite(ENABLE34_PIN, 255);
  
	digitalWrite(MOTOR_POS_PIN, HIGH);
  	digitalWrite(MOTOR_NEG_PIN, LOW);
  	delay(1000);
  
  	digitalWrite(MOTOR_POS_PIN, LOW);
  	digitalWrite(MOTOR_NEG_PIN, HIGH);
  	delay(1000);
  	
}