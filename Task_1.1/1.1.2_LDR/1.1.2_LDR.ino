// Using LDR module to detect intensity of light and printing the values
// Task 1.1.2
void setup()
{
  pinMode(A0, INPUT);
  pinMode(3, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
	int analog_val = analogRead(A0);

    Serial.println(analog_val);
    if(analog_val <300){
      digitalWrite(3, HIGH);
    }
    else{
      digitalWrite(3, LOW);
    }
  	delay(100);
}