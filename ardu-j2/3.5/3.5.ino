#include "LiquidCrystal.h"

LiquidCrystal lcd=LiquidCrystal(10,11,12,2,3,4,5,6,7,8,9);
char ward[32]="Kisarazu kougyou kosen";

void setup() {
  for(int j=0;j<32;j++) if(ward[j]==0) ward[j]=' ';
  lcd.begin(16,2);
  lcd.clear();
  for(int i=0;i<32;i++){
    lcd.print(ward[i]);
    lcd.setCursor((i+1)%16,(i+1)/16);
  }
}

void loop() {
}
