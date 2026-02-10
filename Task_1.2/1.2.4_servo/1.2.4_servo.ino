// Task 1.2.4
// servo motor is used to rotate from 0 to 180 and back smoothly
#include <Servo.h>
Servo myobj;

void setup() {
  myobj.attach(5);
}

void loop() {
  for(int pos=0; pos<=180; pos++){
    myobj.write(pos);
    delay(10);
  }
  for(int pos=180; pos>=0; pos--){
    myobj.write(pos);
    delay(10);
  }

}
