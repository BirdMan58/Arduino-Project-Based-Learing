#define A 2
#define B 3
#define C 4
#define D 5
#define E 6
#define F 7
#define G 8

int timeDelay = 1000;

void displayZero() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
}

void displayOne() {
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
}

void displayTwo() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(G, LOW);
}

void displayThree() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(G, LOW);
}

void displayFour() {
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displayFive() {
  digitalWrite(A, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displaySix() {
  digitalWrite(A, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displaySeven() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
}

void displayEight() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displayNine() {
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void clearDisplay() {
  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
}

void setup() {
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(F, OUTPUT);
  pinMode(G, OUTPUT);

  clearDisplay();
}

void loop() {
  displayNine();
  delay(timeDelay);
  clearDisplay();

  displayEight();
  delay(timeDelay);
  clearDisplay();

  displaySeven();
  delay(timeDelay);
  clearDisplay();

  displaySix();
  delay(timeDelay);
  clearDisplay();

  displayFive();
  delay(timeDelay);
  clearDisplay(); 

  displayFour();
  delay(timeDelay);
  clearDisplay(); 

  displayThree();
  delay(timeDelay);
  clearDisplay(); 

  displayTwo();
  delay(timeDelay);
  clearDisplay();

  displayOne();
  delay(timeDelay);
  clearDisplay();
  
  displayZero();
  delay(timeDelay);
  clearDisplay();
}
