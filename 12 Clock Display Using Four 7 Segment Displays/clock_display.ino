#define A 2
#define B 3
#define C 4
#define D 5
#define E 6
#define F 7
#define G 8

#define DISPLAY_1 9
#define DISPLAY_2 10
#define DISPLAY_3 11
#define DISPLAY_4 12


int timeDelay = 10000;
int i = 0;

unsigned long duration = 250; //ms
unsigned long lastChangedTime = 0;

void displayZero(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
}

void displayOne(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
}

void displayTwo(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(G, LOW);
}

void displayThree(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(G, LOW);
}

void displayFour(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displayFive(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displaySix(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displaySeven(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
}

void displayEight(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(E, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void displayNine(int display) {
  digitalWrite(display, HIGH);
  digitalWrite(A, LOW);
  digitalWrite(B, LOW);
  digitalWrite(C, LOW);
  digitalWrite(D, LOW);
  digitalWrite(F, LOW);
  digitalWrite(G, LOW);
}

void clearDisplay() {
  digitalWrite(DISPLAY_1, LOW);
  digitalWrite(DISPLAY_2, LOW);
  digitalWrite(DISPLAY_3, LOW);
  digitalWrite(DISPLAY_4, LOW);

  digitalWrite(A, HIGH);
  digitalWrite(B, HIGH);
  digitalWrite(C, HIGH);
  digitalWrite(D, HIGH);
  digitalWrite(E, HIGH);
  digitalWrite(F, HIGH);
  digitalWrite(G, HIGH);
}

void displayNum(int display, int number) {
  switch(number) {
    case 0 : displayZero(display);  break;
    case 1 : displayOne(display);   break;
    case 2 : displayTwo(display);   break;
    case 3 : displayThree(display); break;
    case 4 : displayFour(display);  break;
    case 5 : displayFive(display);  break;
    case 6 : displaySix(display);   break;
    case 7 : displaySeven(display); break;
    case 8 : displayEight(display); break;
    case 9 : displayNine(display);  break;
    default : displayZero(display);
  }
}

void setup() {
  pinMode(A, OUTPUT);
  pinMode(B, OUTPUT);
  pinMode(C, OUTPUT);
  pinMode(D, OUTPUT);
  pinMode(E, OUTPUT);
  pinMode(F, OUTPUT);
  pinMode(G, OUTPUT);
  
  pinMode(DISPLAY_1, OUTPUT);
  pinMode(DISPLAY_2, OUTPUT);
  pinMode(DISPLAY_3, OUTPUT);
  pinMode(DISPLAY_4, OUTPUT);

  clearDisplay();
}

void loop() {
  displayNum(DISPLAY_1, i);
  delay(5);
  clearDisplay();
  displayNum(DISPLAY_2, i);
  delay(5);
  clearDisplay();  
  displayNum(DISPLAY_3, i);
  delay(5);
  clearDisplay();
  displayNum(DISPLAY_4, i);
  delay(5);
  clearDisplay();

  if(millis() - lastChangedTime > duration) {
    i = (i+1) % 10;
    lastChangedTime = millis();
  }
}
