// Pushbutton switch used to control LED
// Task 1.0.3
void setup()
{
  pinMode(5, OUTPUT);
  pinMode(12, INPUT);
  digitalWrite(5, LOW);
  Serial.begin(9600);
  Serial.println("started");
}

int prv_state = 0;

void loop()
{
  int status = digitalRead(5);
  int cur_state = digitalRead(12);
  if(cur_state==1 && prv_state==0){
    digitalWrtie(5, !status);
    delay(100);
  }
  prv_state = cur_state;

}