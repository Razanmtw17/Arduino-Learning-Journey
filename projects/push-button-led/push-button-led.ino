const int PinLED = 8;
const int PinButton = 7;

void setup() {
  pinMode(PinLED, OUTPUT);
  pinMode(PinButton, INPUT_PULLUP);
}

void loop() {
  int ButtonStatus = digitalRead(PinButton);

  if (ButtonStatus == LOW) {
    digitalWrite(PinLED, HIGH);
  } else {
    digitalWrite(PinLED, LOW);
  }
}
