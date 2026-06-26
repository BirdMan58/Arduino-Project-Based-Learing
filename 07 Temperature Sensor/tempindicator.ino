#define RED_LED 10;
#define YELLOW_LED 11;
#define GREEN_LED 12;
#define TEMP_SENSOR A0;

int timeDelay = 100;
int tempVal;

void offLeds(int a, int b) {
	digitalWrite(a, LOW);
  	digitalWrite(b, LOW);
}

void setup() {
  	Serial.begin(9600);
  
	pinMode(RED_LED, OUTPUT);
	pinMode(YELLOW_LED, OUTPUT);
	pinMode(GREEN_LED, OUTPUT);
  
	pinMode(TEMP_SENSOR, INPUT);
}

void loop() {
	tempVal = analogRead(TEMP_SENSOR);
  
  	if(tempVal > 260) {
    	offLeds(GREEN_LED, YELLOW_LED);
      	digitalWrite(RED_LED, HIGH);
    } else if(tempVal < 160) {
    	offLeds(RED_LED, GREEN_LED);
      	digitalWrite(YELLOW_LED, HIGH);
    } else {
    	offLeds(RED_LED, YELLOW_LED);
      	digitalWrite(GREEN_LED, HIGH);
    }
  	delay(timeDelay);
}