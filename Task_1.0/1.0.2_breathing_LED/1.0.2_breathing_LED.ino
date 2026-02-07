/*
Making a Breathing LED using PWM with frequency 1 Hz
Task 1.0.2
*/
void setup()
{
  pinMode(3, OUTPUT);
}

void loop()
{
  for(int i=0; i<=255; i++){
  	analogWrite(3, i);
  	delayMicroseconds(1953);
  }
  for(int i=0; i<=255; i++){
  	analogWrite(3, 255-i);
  	delayMicroseconds(1953);
  }
  
}
