#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int PinButton = 7;
int counter = 0;
int PreviousButtonStatus = HIGH;

const int PinResetButton = 6;
int PreviousResetButtonStatus = HIGH;

void setup() {
  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Counter:");

  lcd.setCursor(0, 1);
  lcd.print(counter);

  pinMode(PinButton, INPUT_PULLUP);
  pinMode(PinResetButton, INPUT_PULLUP);
}

void loop() {

  // Increment button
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

  // Reset button
  int CounterResetButtonStatus =
      digitalRead(PinResetButton);

  if (CounterResetButtonStatus == LOW &&
      PreviousResetButtonStatus == HIGH) {

    counter = 0;

    lcd.setCursor(0, 1);
    lcd.print(counter);

    for (int i = 0; i < 15; i++) {
      lcd.print(" ");
    }

    delay(50);
  }

  PreviousResetButtonStatus =
      CounterResetButtonStatus;
}
