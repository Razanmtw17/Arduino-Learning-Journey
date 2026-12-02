const int PinLED = 8;
const int PinButton = 7;

bool LEDStatus = false;
int PreviousButtonStatus = HIGH;

void setup() {
  pinMode(PinLED, OUTPUT);
  pinMode(PinButton, INPUT_PULLUP);
}

void loop() {
  int ButtonStatus = digitalRead(PinButton);

  if (ButtonStatus == LOW &&
      PreviousButtonStatus == HIGH) {

    LEDStatus = !LEDStatus;
    digitalWrite(PinLED, LEDStatus);

    delay(50);
  }

  PreviousButtonStatus = ButtonStatus;
}
