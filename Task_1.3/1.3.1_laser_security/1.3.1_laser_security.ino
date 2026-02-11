// task 1.3.1 
// using ldr module, laser module and buzzer to make a trip system, so when the laser is interupted the buzzer buzzes and its printed on the oled, if not then "no interference in printed on oled"

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define width 128
#define height 64


Adafruit_SSD1306 display(width, height , &Wire, -1);



#define laserpin 11
#define ldrpin 5
#define buzzerpin 3

void setup() {
  pinMode(laserpin, OUTPUT);
  pinMode(ldrpin, INPUT);
  pinMode(buzzerpin, OUTPUT);

  Serial.begin(9600);
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)){ 
    Serial.println("SSD1306 Allocation Failed!");
  } 
  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0,32);
  display.println("Starting..");
  display.display();
  delay(10);
  display.clearDisplay();

}


void loop() {
  digitalWrite(laserpin, HIGH);
  int val = digitalRead(ldrpin);
  display.setTextSize(1);
  Serial.println(val);
  if(val==HIGH){
    display.clearDisplay();
    display.setCursor(0,32);
    display.println("Interference detected");
    display.display();
    tone(buzzerpin, 1000);  
 
  }
  else{
    display.clearDisplay();
    noTone(buzzerpin);
    display.setCursor(0,32);
    display.println("No Interference");
    display.display();
  }
  delay(100);

}
