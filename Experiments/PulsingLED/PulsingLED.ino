int LED_PIN = 9;
int DELAY_TIME = 5;

void setBrightness(int val) {
  analogWrite(LED_PIN, val);
  delay(DELAY_TIME);
}

void increaseBrightness() {
  for (int val = 0; val < 255; val++) {
    setBrightness(val);
  }
}

void decreaseBrightness() {
  for (int val = 255; val >= 0; val--) {
    setBrightness(val);
  }
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  increaseBrightness();
  decreaseBrightness();
}
