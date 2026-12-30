uint8_t BIT_1 = 8;
uint8_t BIT_2 = 9;
uint8_t BIT_3 = 10;
uint8_t BIT_4 = 11;

int DELAY_TIME = 250;

String numbers[] = {
  "0000",
  "0001",
  "0010",
  "0011",
  "0100",
  "0101",
  "0110",
  "0111",
  "1000",
  "1001",
  "1010",
  "1011",
  "1100",
  "1101",
  "1110",
  "1111"
};

void displayBit(uint8_t pin, char bit) {
  if (bit == '1') {
    digitalWrite(pin, HIGH);
  }
  else if (bit == '0') {
    digitalWrite(pin, LOW);
  }
}

void displayBinary(String binary) {
  displayBit(BIT_1, binary[0]);
  displayBit(BIT_2, binary[1]);
  displayBit(BIT_3, binary[2]);
  displayBit(BIT_4, binary[3]);
  delay(DELAY_TIME);
}

void clearDisplay() {
  displayBinary("0000");
  delay(DELAY_TIME);
}

void cycleBinary() {
  for (int i = 0; i < 16; i++) {
    displayBinary(numbers[i]);
    clearDisplay();
  }
}

void setup() {
  pinMode(BIT_1, OUTPUT);
  pinMode(BIT_2, OUTPUT);
  pinMode(BIT_3, OUTPUT);
  pinMode(BIT_4, OUTPUT);
}

void loop() {
  cycleBinary();
}
