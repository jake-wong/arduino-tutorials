uint8_t RED_PIN = 9;
uint8_t GREEN_PIN = 10;
uint8_t BLUE_PIN = 11;
int DELAY_TIME = 1000;

void setBrightness(uint8_t pin, int val) {
  analogWrite(pin, val);
}

int* hexToIntArray(String hexcode) {
  int* rgbValues = malloc(3 * (sizeof(int)));
  String redByte = hexcode.substring(0, 2);
  String greenByte = hexcode.substring(2, 4);
  String blueByte = hexcode.substring(4, 6);
  int redBrightness = strtoul(redByte.c_str(), nullptr, 16);
  int greenBrightness = strtoul(greenByte.c_str(), nullptr, 16);
  int blueBrightness = strtoul(blueByte.c_str(), nullptr, 16);

  rgbValues[0] = redBrightness;
  rgbValues[1] = greenBrightness;
  rgbValues[2] = blueBrightness;

  return rgbValues;
}

void displayRGB(String hexcode) {
  int* rgbValues = hexToIntArray(hexcode);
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
