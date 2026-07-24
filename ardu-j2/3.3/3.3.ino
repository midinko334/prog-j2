#include "LiquidCrystal.h"

LiquidCrystal lcd=LiquidCrystal(10,11,12,2,3,4,5,6,7,8,9);


void setup() {
  lcd.begin(16,2);
  lcd.clear();
  lcd.print("Kisarazu");
}

void loop() {
  delay(500);
}
