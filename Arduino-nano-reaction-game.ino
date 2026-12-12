#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int btn = 2;
int led = 8;
int buz = 9;

unsigned long t1, t2, diff;
unsigned long best = 9999;

void setup() {
  pinMode(btn, INPUT_PULLUP);
  pinMode(led, OUTPUT);
  pinMode(buz, OUTPUT);

  lcd.init();
  lcd.backlight();
  randomSeed(analogRead(A0));

  lcd.setCursor(0, 0);
  lcd.print("Reaction Game");
  lcd.setCursor(0, 1);
  lcd.print("Press Button");
}

void loop() {
  if (digitalRead(btn) == LOW) {
    delay(200);
    while (digitalRead(btn) == LOW); // wait for release

    lcd.clear();
    lcd.print("Wait...");
    tone(buz, 700, 100);

    int r = random(2000, 5000);
    unsigned long startWait = millis();
    int early = 0;

    while (millis() - startWait < r) {
      if (digitalRead(btn) == LOW) {
        early = 1;
        break;
      }
    }

    if (early == 1) {
      lcd.clear();
      lcd.print("Too Early!");
      lcd.setCursor(0, 1);
      lcd.print("Try Again");
      tone(buz, 250, 400);
      delay(500);
      while (digitalRead(btn) == LOW);
      return;
    }

    // led on
    digitalWrite(led, HIGH);
    tone(buz, 1200, 120);
    t1 = millis();

    while (digitalRead(btn) == HIGH); // wait for press

    t2 = millis();
    digitalWrite(led, LOW);
    diff = t2 - t1;

    if (diff < best) {
      best = diff;
    }

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Time: ");
    lcd.print(diff);
    lcd.print("ms");

    lcd.setCursor(0, 1);
    lcd.print("Best: ");
    lcd.print(best);
    lcd.print("ms");

    tone(buz, 1000, 100);
    delay(150);
    tone(buz, 1400, 150);

    delay(400);
    while (digitalRead(btn) == LOW);
  }
}