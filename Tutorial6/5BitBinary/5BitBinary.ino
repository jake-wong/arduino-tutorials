uint8_t BIT_1 = 12;
uint8_t BIT_2 = 11;
uint8_t BIT_4 = 10;
uint8_t BIT_8 = 9;
uint8_t BIT_16 = 8;

int DELAY_TIME = 250;

int* intTo5BitArray(int number) {
  int* bits = malloc(5 * sizeof(int));
  for (int i = 4; i >= 0; i--) {
    bits[i] = (number >> i) & 1;
  }

  return bits;
}

void displayBit(uint8_t pin, int bit) {
  if (bit == 1) {
    digitalWrite(pin, HIGH);
  }
  else if (bit == 0) {
    digitalWrite(pin, LOW);
  }
}

void displayBinary(int* binary) {
  displayBit(BIT_1, binary[0]);
  displayBit(BIT_2, binary[1]);
  displayBit(BIT_4, binary[2]);
  displayBit(BIT_8, binary[3]);
  displayBit(BIT_16, binary[4]);
  delay(DELAY_TIME);
}

void displayIntAsBinary(int number) {
  int* bits;
  bits = intTo5BitArray(number);
  displayBinary(bits);
}

void clearDisplay() {
  displayIntAsBinary(0);
  delay(DELAY_TIME);
}

void cycleBinary() {
  for (int i = 0; i < 32; i++) {
    displayIntAsBinary(i);
    clearDisplay();
  }
}

void setup() {
  pinMode(BIT_1, OUTPUT);
  pinMode(BIT_2, OUTPUT);
  pinMode(BIT_4, OUTPUT);
  pinMode(BIT_8, OUTPUT);
  pinMode(BIT_16, OUTPUT);
}

void loop() {
  cycleBinary();
}
