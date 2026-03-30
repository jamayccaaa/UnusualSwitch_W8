const int foil1 = 9;
const int foil2 = 10;

const int ledYellow = 13;
const int ledGreen = 12;

const int buzzer = 11;

void setup() {
  pinMode(foil1, INPUT_PULLUP);
  pinMode(foil2, INPUT_PULLUP);

  pinMode(ledYellow, OUTPUT);
  pinMode(ledGreen, OUTPUT);

  pinMode(buzzer, OUTPUT);
}

void loop() {

  if (digitalRead(foil1) == LOW) {  // pressed = LOW now

    digitalWrite(ledYellow, HIGH);
    tone(buzzer, 1000);
    delay(500);
    noTone(buzzer);

    resetAll();
  }

  else if (digitalRead(foil2) == LOW) {

    digitalWrite(ledGreen, HIGH);
    tone(buzzer, 1000);
    delay(500);
    noTone(buzzer);
   

    resetAll();
  }

}

void resetAll() {
  digitalWrite(ledYellow, LOW);
  digitalWrite(ledGreen, LOW);
  digitalWrite(buzzer, LOW);

  delay(300);
}