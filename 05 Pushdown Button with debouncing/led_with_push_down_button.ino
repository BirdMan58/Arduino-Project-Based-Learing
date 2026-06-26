#define BUTTON 12;
#define LED 11;

byte ledStatus = LOW;
byte lastButtonStatus = LOW;

unsigned long lastChangeTime = 0;
unsigned long debounceDuration = 50; // ms

void setup() {
  pinMode(BUTTON, INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  if((millis() - lastChangeTime) > debounceDuration) {
    
    byte reading = digitalRead(BUTTON);
    
    if(reading != lastButtonStatus) {
      lastButtonStatus = reading;
      
      if(reading == 0) {
      	ledStatus = (ledStatus == HIGH) ? LOW : HIGH;
      	digitalWrite(LED, ledStatus);
      }
      lastChangeTime = millis();
    }
  }
}