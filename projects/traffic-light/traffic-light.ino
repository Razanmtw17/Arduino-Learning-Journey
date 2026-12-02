const int RedLED = 8;
const int YellowLED = 6;
const int GreenLED = 7;

void setup() {
  pinMode(RedLED, OUTPUT);
  pinMode(YellowLED, OUTPUT);
  pinMode(GreenLED, OUTPUT);
}

void loop() {
  digitalWrite(RedLED, HIGH);
  delay(3000);
  digitalWrite(RedLED, LOW);

  digitalWrite(GreenLED, HIGH);
  delay(3000);
  digitalWrite(GreenLED, LOW);

  digitalWrite(YellowLED, HIGH);
  delay(1000);
  digitalWrite(YellowLED, LOW);
}
