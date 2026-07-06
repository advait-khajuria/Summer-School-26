/*
   Q48 - Air Quality Monitoring
*/

#include <DHT.h>

#define MQ135_PIN 34

#define DHTPIN 4
#define DHTTYPE DHT22

DHT dht(DHTPIN,DHTTYPE);

void setup(){

  Serial.begin(115200);

  dht.begin();

}

void loop(){

  int air = analogRead(MQ135_PIN);

  float temp = dht.readTemperature();

  float hum = dht.readHumidity();

  Serial.println("----------------");

  Serial.print("Air Quality : ");
  Serial.println(air);

  Serial.print("Temperature : ");
  Serial.println(temp);

  Serial.print("Humidity : ");
  Serial.println(hum);

  Serial.println("Sending data to Cloud...");

  delay(2000);

}
