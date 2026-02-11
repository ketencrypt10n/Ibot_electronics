// Task 1.3.2
// making a grid walker using 4 buttons to move 8 pixels in each direction
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define width 128
#define height 64

#define uppin 4
#define downpin 5
#define rightpin 6
#define leftpin 7

int xpos = 64;
int ypos = 32;

int leftprv = 1;
int rightprv = 1;
int upprv = 1;
int downprv = 1;

Adafruit_SSD1306 display(width, height , &Wire, -1);

void setup() {
  pinMode(uppin, INPUT_PULLUP);
  pinMode(downpin, INPUT_PULLUP);
  pinMode(rightpin, INPUT_PULLUP);
  pinMode(leftpin, INPUT_PULLUP);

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
  display.fillRect(xpos, ypos, 8, 8, SSD1306_WHITE);
  display.display();

}

void loop() {
  int leftcur = digitalRead(leftpin);
  int rightcur = digitalRead(rightpin);
  int upcur = digitalRead(uppin);
  int downcur = digitalRead(downpin);

  if(leftcur==0 && leftprv==1){
    if(xpos==0){
      xpos = 120 + xpos;
    }
    else{
      xpos = xpos - 8;
    }
    display.clearDisplay();
    display.fillRect(xpos, ypos, 8,8,SSD1306_WHITE);
    display.display();
  }

  if(rightcur==0 && rightprv==1){
    if(xpos==120){
      xpos = xpos - 120;
    }
    else{
      xpos = xpos + 8;
    }
    display.clearDisplay();
    display.fillRect(xpos, ypos, 8,8,SSD1306_WHITE);
    display.display();
  }

  if(upcur==0 && upprv==1){
    if(ypos==0){
      ypos = 56 + ypos;
    }
    else{
      ypos = ypos - 8;
    }
    display.clearDisplay();
    display.fillRect(xpos, ypos, 8,8,SSD1306_WHITE);
    display.display();
  }

  if(downcur==0 && downprv==1){
    if(ypos==56){
      ypos = ypos - 56;
    }
    else{
      ypos = ypos + 8;
    }
    display.clearDisplay();
    display.fillRect(xpos, ypos, 8,8,SSD1306_WHITE);
    display.display();
  }
  leftprv = leftcur;
  rightprv = rightcur;
  upprv = upcur;
  downprv = downcur;
 
  delay(100);

} 