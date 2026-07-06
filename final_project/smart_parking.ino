/*
   Q48 - Smart Parking System
*/

#define TRIG_PIN 5
#define ECHO_PIN 18

#define GREEN_LED 19
#define RED_LED 21

float distance(){

  digitalWrite(TRIG_PIN,LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN,HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN,LOW);

  long duration=pulseIn(ECHO_PIN,HIGH);

  return duration*0.034/2;

}

void setup(){

  Serial.begin(115200);

  pinMode(TRIG_PIN,OUTPUT);
  pinMode(ECHO_PIN,INPUT);

  pinMode(GREEN_LED,OUTPUT);
  pinMode(RED_LED,OUTPUT);

}

void loop(){

  float d=distance();

  if(d<15){

      digitalWrite(RED_LED,HIGH);
      digitalWrite(GREEN_LED,LOW);

      Serial.println("Parking Occupied");

  }

  else{

      digitalWrite(GREEN_LED,HIGH);
      digitalWrite(RED_LED,LOW);

      Serial.println("Parking Available");

  }

  delay(1000);

}
