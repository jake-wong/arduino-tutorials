uint8_t RED_PIN = 9;
uint8_t GREEN_PIN = 10;
uint8_t BLUE_PIN = 11;
int LERP_TIME = 20;
int HOLD_TIME = 1000;

String colours[] = {"FF0000", "00FF00", "0000FF", "34ebc6", "d400ff", "ff8800"};
int coloursLength = sizeof(colours) / sizeof(colours[1]);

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

void displayRGB(int rgbValues[3]) {
  setBrightness(RED_PIN, rgbValues[0]);
  setBrightness(GREEN_PIN, rgbValues[1]);
  setBrightness(BLUE_PIN, rgbValues[2]);
}

void lerpRGB(int colourA[3], int colourB[3], float t, int output[3]) {
  for (int i = 0; i < 3; i++) {
    output[i] = (colourA[i] * (1 - t)) + (colourB[i] * t);
  }
}

void transitionBetweenColours(String hexcodeA, String hexcodeB) {
  int colourA[3];
  int colourB[3];
  int displayColour[3];
  hexToIntArray(hexcodeA, colourA);
  hexToIntArray(hexcodeB, colourB);

  for (float t = 0.0; t <= 1.0; t+=0.01) {
    lerpRGB(colourA, colourB, t, displayColour);
    displayRGB(displayColour);
    delay(LERP_TIME);
  }
}

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
}

void loop() {
  for (int i = 0; i < coloursLength; i++) {
    if (i == coloursLength - 1) {
      transitionBetweenColours(colours[i], colours[0]);
    } else {
      transitionBetweenColours(colours[i], colours[i + 1]);
    }
    delay(HOLD_TIME);
  }
}
