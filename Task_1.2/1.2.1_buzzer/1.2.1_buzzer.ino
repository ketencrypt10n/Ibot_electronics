// Task 1.2.1
// using a buzzer which buzzes for 1 sec with 1kHz and off for 1 sec in a cycle
void setup() {
  pinMode(5, OUTPUT);
}

void loop() {
    tone(5, 1000); 
    delay(1000);     
    noTone(5);   
    delay(1000);         

}
