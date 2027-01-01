uint8_t RED_PIN = 9;
uint8_t GREEN_PIN = 10;
uint8_t BLUE_PIN = 11;
int DELAY_TIME = 1000;

void setBrightness(uint8_t pin, int val) {
  analogWrite(pin, val);
}

void hexToIntArray(String hexcode, int output[3]) {
  String redByte = hexcode.substring(0, 2);
  String greenByte = hexcode.substring(2, 4);
  String blueByte = hexcode.substring(4, 6);
  int redBrightness = strtoul(redByte.c_str(), nullptr, 16);
  int greenBrightness = strtoul(greenByte.c_str(), nullptr, 16);
  int blueBrightness = strtoul(blueByte.c_str(), nullptr, 16);

  output[0] = redBrightness;
  output[1] = greenBrightness;
  output[2] = blueBrightness;
}

void displayRGB(String hexcode) {
  int rgbValues[3];
  hexToIntArray(hexcode, rgbValues);
  setBrightness(RED_PIN, rgbValues[0]);
  setBrightness(GREEN_PIN, rgbValues[1]);
  setBrightness(BLUE_PIN, rgbValues[2]);
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  String colours[3] = {"34ebc6", "d400ff", "ff8800"};

  for (String colour : colours) {
    displayRGB(colour);
    delay(2000);
  }
}
