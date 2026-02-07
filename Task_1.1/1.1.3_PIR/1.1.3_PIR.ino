// Using PIR module to detect motion and blinking an LED
// Task 1.1.3
void setup()
{
  pinMode(7, INPUT);
  pinMode(11, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int dig_val = digitalRead(7);
  if (dig_val==LOW){
    digitalWrite(11, LOW);
    Serial.println("No motion");
  }
  else{
    Serial.println("Motion Detected");
    digitalWrite(11, HIGH);
  }
  delay(100);
}