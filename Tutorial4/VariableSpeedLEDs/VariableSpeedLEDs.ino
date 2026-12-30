uint8_t RED_PIN = 11;
uint8_t GREEN_PIN = 12;
uint8_t BLUE_PIN = 13;

int FAST_BLINK_TIME = 50;
int MED_BLINK_TIME = 100;
int SLOW_BLINK_TIME = 200;

void blinkLED(uint8_t pin, int blinkTime) {
  digitalWrite(pin, HIGH);
  delay(blinkTime);
  digitalWrite(pin, LOW);
  delay(blinkTime);
}

void blinkNTimes(uint8_t pin, int n, int blinkTime) {
  for (int i = 0; i < n; i++) {
    blinkLED(pin, blinkTime);
  }
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  blinkNTimes(RED_PIN, 5, FAST_BLINK_TIME);
  blinkNTimes(GREEN_PIN, 10, MED_BLINK_TIME);
  blinkNTimes(BLUE_PIN, 15, SLOW_BLINK_TIME);
}
