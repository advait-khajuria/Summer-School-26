/*
   Q48 - Smart Street Lighting
   Uses LDR and PIR sensor
*/

#define LDR_PIN 34
#define PIR_PIN 35
#define STREET_LIGHT 18

void setup() {

  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(STREET_LIGHT, OUTPUT);

}

void loop() {

  int light = analogRead(LDR_PIN);
  int motion = digitalRead(PIR_PIN);

  // Night + Motion = Light ON
  if(light < 1800 && motion == HIGH){

      digitalWrite(STREET_LIGHT,HIGH);

      Serial.println("Street Light ON");

  }

  else{

      digitalWrite(STREET_LIGHT,LOW);

      Serial.println("Street Light OFF");

  }

  delay(1000);

}
