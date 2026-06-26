#define LED_PIN 12

int timeDuration = 1000;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(timeDuration);
  
  digitalWrite(LED_PIN, LOW);
  delay(timeDuration);
}