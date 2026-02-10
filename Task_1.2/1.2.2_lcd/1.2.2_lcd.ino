// task 1.2.2
// prints text messages on lcd 16x2 LCD display
#include <LiquidCrystal.h>

const int rs = A0;
const int en = A1;
const int d4 = 2;
const int d5 = 3;
const int d6 = 4;
const int d7 = 5;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);


void setup() {
  lcd.begin(16,2);

}

void loop() {
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Hello World");
  lcd.setCursor(0,1);
  lcd.print("This is Ketan ");
  delay(4000);
  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Ibot Club");
  lcd.setCursor(0,1);
  lcd.print("Task 1.2.2");
  delay(4000);

}
