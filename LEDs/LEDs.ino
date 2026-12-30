uint8_t RED_PIN = 11;
uint8_t GREEN_PIN = 12;
uint8_t BLUE_PIN = 13;

int BLINK_TIME = 500;

void blinkLED(uint8_t pin) {
  digitalWrite(pin, HIGH);
  delay(BLINK_TIME);
  digitalWrite(pin, LOW);
  delay(BLINK_TIME);
}

void blinkNTimes(uint8_t pin, int n) {
  for (int i = 0; i < n; i++) {
    blinkLED(pin);
  }
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  blinkNTimes(RED_PIN, 5);
  blinkNTimes(GREEN_PIN, 10);
  blinkNTimes(BLUE_PIN, 15);
}
