#define TRIGGER_PIN 7;
#define ECHO_PIN 6;

int preVal = 0;
int time;
int distance;

void print(int val) {
  if(val != preVal) {
  	preVal = val;
    Serial.println(val);
  }
}

void setup() {
	pinMode(TRIGGER_PIN, OUTPUT);
  	pinMode(ECHO_PIN, INPUT);
  	Serial.begin(9600);
}

void loop() {
	digitalWrite(TRIGGER_PIN, LOW);
  	delayMicroseconds(2);
  	digitalWrite(TRIGGER_PIN, HIGH);
  	delayMicroseconds(10);
	digitalWrite(TRIGGER_PIN, LOW);
  	
  	time = pulseIn(ECHO_PIN, HIGH);
	// The speed of sound in air is about 343 m/s 
  	distance = (time * 0.0343) / 2;
  	print(distance);
  	
  	delay(60);
}