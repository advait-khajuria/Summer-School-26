/*
  Question 42 - Automated Plant Watering System

  Reads soil moisture and rain condition.
  Waters plants only when needed.
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

// Sensor pins
#define SOIL_PIN 34
#define LDR_PIN 35

// Manual button
#define BUTTON_PIN 18

// Relay simulated using LED
#define PUMP_PIN 23

unsigned long lastManualWater = 0;
unsigned long lastWatered = 0;

void setup() {

  Serial.begin(115200);

  lcd.init();
  lcd.backlight();

  pinMode(PUMP_PIN,OUTPUT);
  pinMode(BUTTON_PIN,INPUT_PULLUP);

}

void loop() {

  int soilValue = analogRead(SOIL_PIN);
  int ldrValue = analogRead(LDR_PIN);

  int moisture = map(soilValue,4095,0,0,100);

  bool raining = ldrValue < 1500;

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Moist:");
  lcd.print(moisture);
  lcd.print("%");

  // Manual watering
  if(digitalRead(BUTTON_PIN)==LOW){

    if(millis()-lastManualWater > 300000){

      digitalWrite(PUMP_PIN,HIGH);

      lcd.setCursor(0,1);
      lcd.print("MANUAL MODE");

      delay(5000);

      digitalWrite(PUMP_PIN,LOW);

      lastManualWater=millis();
      lastWatered=millis();

    }

  }

  // Automatic watering
  else{

    if(moisture<30 && !raining){

      digitalWrite(PUMP_PIN,HIGH);

      lcd.setCursor(0,1);
      lcd.print("AUTO WATER");

      delay(3000);

      digitalWrite(PUMP_PIN,LOW);

      lastWatered=millis();

    }

    else if(raining){

      lcd.setCursor(0,1);
      lcd.print("RAIN FOUND");

      digitalWrite(PUMP_PIN,LOW);

    }

    else{

      lcd.setCursor(0,1);
      lcd.print("SOIL OK");

      digitalWrite(PUMP_PIN,LOW);

    }

  }

  Serial.print("Moisture: ");
  Serial.print(moisture);
  Serial.print("%  Last Watered: ");
  Serial.println(lastWatered/1000);

  delay(2000);

}
