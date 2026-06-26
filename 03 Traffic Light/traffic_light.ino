#define RED__LED 10;
#define YELLOW_LED 12;
#define GREEN_LED 11;

int timedelay = 200;

void setup() {
	pinMode(RED__LED, OUTPUT);
	pinMode(YELLOW_LED, OUTPUT);
	pinMode(GREEN_LED, OUTPUT);
}

void loop() {
	digitalWrite(RED__LED, HIGH);
	delay(timedelay);
  	digitalWrite(RED__LED, LOW);
  
  	digitalWrite(YELLOW_LED, HIGH);
	delay(timedelay);
  	digitalWrite(YELLOW_LED, LOW);
  
  	digitalWrite(GREEN_LED, HIGH);
	delay(timedelay);
  	digitalWrite(GREEN_LED, LOW);
}