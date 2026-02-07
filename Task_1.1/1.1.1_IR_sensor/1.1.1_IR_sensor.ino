// IR sensor module reading analog values and blinking LED if obstacle is present
// Task 111
void setup()
{
  pinMode(3, OUTPUT);
  pinMode(A0, INPUT);
  Serial.begin(9600);
}

void loop()
{
	int read_value = analogRead(A0);
  Serial.println(read_value);
    if(read_value<300){
      digitalWrite(3, HIGH);
    }
  else{
    	digitalWrite(3, LOW);
  }
  delay(20);
}
