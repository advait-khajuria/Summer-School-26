/*
  Question 43 - Smart Door Lock with OTP

  This is a simplified simulation for the assignment.
*/

#include <BluetoothSerial.h>
#include <ESP32Servo.h>

BluetoothSerial SerialBT;
Servo doorServo;

const int servoPin = 18;

String studentID = "1234";
String generatedOTP = "";
unsigned long otpStartTime = 0;
bool waitingForOTP = false;

void setup() {

  Serial.begin(115200);

  SerialBT.begin("ESP32_DoorLock");

  doorServo.attach(servoPin);
  doorServo.write(0);

  randomSeed(millis());

  Serial.println("Enter Student ID:");
}

void loop() {

  if (Serial.available()) {

    String input = Serial.readStringUntil('\n');
    input.trim();

    if (!waitingForOTP) {

      if (input == studentID) {

        generatedOTP = String(random(100000, 999999));

        Serial.println("Student Verified");
        Serial.println("OTP Sent");

        SerialBT.print("Your OTP is: ");
        SerialBT.println(generatedOTP);

        otpStartTime = millis();
        waitingForOTP = true;

      } else {

        Serial.println("Invalid Student ID");

      }

    }

    else {

      if (millis() - otpStartTime <= 30000) {

        if (input == generatedOTP) {

          Serial.println("Access Granted");

          doorServo.write(90);

          delay(5000);

          doorServo.write(0);

          waitingForOTP = false;

        }

        else {

          Serial.println("Wrong OTP");
          waitingForOTP = false;

        }

      }

    }

  }

  if (waitingForOTP && millis() - otpStartTime > 30000) {

    Serial.println("OTP Expired");
    waitingForOTP = false;

  }

}
