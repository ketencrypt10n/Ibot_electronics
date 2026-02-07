// audio sensor module reading digital values and LED blinking when audio signal glows
// Task 115
void setup()
{
  pinMode(3, OUTPUT);
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop()
{
	  int read_value = analogRead(A0);
 
    if(read_value<100){
      digitalWrite(3, LOW);
    }
  else{

    	digitalWrite(3, HIGH);
      Serial.println(read_value);
  }

  delay(20);
}