int LED_PIN = 9;

int DIM = 10;
int INTERMEDIATE = 70;
int VERY_BRIGHT = 255;

void setBrightness(int val) {
  int delayTime = 5000;
  analogWrite(LED_PIN, val);
  delay(delayTime);
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  setBrightness(DIM);
  setBrightness(INTERMEDIATE);
  setBrightness(VERY_BRIGHT);
}
