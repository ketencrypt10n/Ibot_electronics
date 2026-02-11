// Task 1.3.3
// maing an audio amplitude visualizer using OLED display and audio sensor module
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define width 128
#define height 64

#define audiopin A0

Adafruit_SSD1306 display(width, height , &Wire, -1);

void setup() {
  pinMode(audiopin, INPUT);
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
  delay(1000);
  display.clearDisplay();

}

void loop() {
  int audioval = analogRead(audiopin);
  int amp = (audioval - 58) ;
  if(amp>32){
    amp = 32;
  }
  if(amp<0){
    amp = 0;
  }

  display.clearDisplay();
  display.setCursor(2, 10);
  display.println("Val");
  display.print(audioval);
  display.drawLine(0, 32, 128, 32, SSD1306_WHITE);
  display.fillRect(60, 32 - amp, 4, (2*amp), SSD1306_WHITE );
  display.display();
  delay(10);
} 