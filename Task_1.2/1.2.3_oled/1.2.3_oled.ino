// Task 1.2.3
// Displaying text and shapes on an OLED display using I2C communication protocol
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define width 128
#define height 64

Adafruit_SSD1306 display(width, height , &Wire, -1);

void setup() {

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

}

void loop() {
  display.clearDisplay();
  display.setCursor(16,0);
  display.setTextSize(3);
  display.println("Hello");
  display.setCursor(16, 40);
  display.println("World");
  display.display();
  delay(3000);

  display.setTextSize(2);
  display.clearDisplay();
  display.setCursor(0,10);
  display.println("I am Ketan");
  display.println("IBot Club DC 25-26");
  display.display();
  delay(3000);

  display.clearDisplay();
  display.drawRect(34, 2, 60, 60, SSD1306_WHITE);
  display.drawRect(43, 11, 42, 42, SSD1306_WHITE);
  display.drawLine(43, 11, 85, 53, SSD1306_WHITE);
  display.drawLine(85, 11, 43, 53, SSD1306_WHITE);
  display.drawCircle(64, 32, 30, SSD1306_WHITE);
  display.display();
  delay(3000);

} 
