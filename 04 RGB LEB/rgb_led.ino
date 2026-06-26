#define RED_PIN 11
#define BLUE_PIN 6
#define GREEN_PIN 5

int timeDelay = 500;

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
}

void loop() {
  setColour(255, 255, 255);
  delay(timeDelay);

  setColour(255, 0, 0);
  delay(timeDelay);
	
  setColour(0, 255, 0);
  delay(timeDelay);
  
  setColour(0, 0, 255);
  delay(timeDelay);
}

void setColour(int r, int g, int b) {
  analogWrite(RED_PIN, r);
  analogWrite(GREEN_PIN, g);
  analogWrite(BLUE_PIN, b);
}
