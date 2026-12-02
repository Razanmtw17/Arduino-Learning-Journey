#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int PinButton = 7;

int counter = 0;
int PreviousButtonStatus = HIGH;

void setup() {
  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Counter:");

  lcd.setCursor(0, 1);
  lcd.print(counter);

  pinMode(PinButton, INPUT_PULLUP);
}

void loop() {
  int CounterButtonStatus =
      digitalRead(PinButton);

  if (CounterButtonStatus == LOW &&
      PreviousButtonStatus == HIGH) {

    counter++;

    lcd.setCursor(0, 1);
    lcd.print(counter);

    delay(50);
  }

  PreviousButtonStatus = CounterButtonStatus;
}
