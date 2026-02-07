// Task 1.1.7
// using DHT11 module to detect temperature and humidity of the surrouding environment

#include <DHT.h>
DHT dht(2, DHT11);

void  setup()
{
  Serial.begin(9600);
  dht.begin();
}

void loop()
{
  Serial.println();

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  Serial.print("Humidity (%): ");
  Serial.println(h);

  Serial.print("Temperature  (C): ");
  Serial.println(t);

  delay(2000);


}