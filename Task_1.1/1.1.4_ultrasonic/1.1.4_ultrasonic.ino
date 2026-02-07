/*
Using Ultrasonic Sensor to detect distance of object 
Task 1.1.4
*/


float distance, time;


void setup()
{
  
  pinMode(6, OUTPUT);
  pinMode(5, INPUT);
  Serial.begin(9600);
  Serial.println("Started");
}

void loop()
{
  
  digitalWrite(6, LOW);
  delayMicroseconds(5);
  digitalWrite(6, HIGH);
  delayMicroseconds(10);
  digitalWrite(6, LOW);
  time = pulseIn(5, HIGH, 40000);
  
  
  if(time==0){
  	Serial.println("NO OBJECT FOUND");
  }
  else{
  distance = time*(0.0343/2.0);
  Serial.print("DISTANCE: ");
  Serial.println(distance);
  Serial.print("TIME: ");
  Serial.println(time);
   
  }
  
}

