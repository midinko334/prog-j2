#include "LiquidCrystal.h"
int val=0;
int tmp=val;

LiquidCrystal lcd=LiquidCrystal(10,11,12,2,3,4,5,6,7,8,9);


void setup() {
  lcd.begin(16,2);
  pinMode(13,INPUT);
}

void loop() {
  val=digitalRead(13);
  if(val!=tmp){
    lcd.clear();
    if(val==LOW) lcd.print("Kisarazu");
    tmp=val;
  }
}
