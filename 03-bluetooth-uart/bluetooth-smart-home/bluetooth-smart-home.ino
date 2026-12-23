#include <ESP32Servo.h>


Servo servoMotor;
BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT);
  // pinMode(4, INPUT_PULLUP);

  pinMode(5, OUTPUT);

  pinMode(18, OUTPUT);
  pinMode(19, INPUT);
  servoMotor.attach(23);
  servoMotor.write(90);
  SerialBT.begin("ESP32_ahmed");

}

void loop() {
  // LED 
  // if (digitalRead(4) == LOW) {
  //   digitalWrite(2, HIGH);
  //   SerialBT.println("LED est allume");
  // } else {
  //   digitalWrite(2, LOW);
  // }

  digitalWrite(18, HIGH);
  delayMicroseconds(10);
  digitalWrite(18, LOW);
  long duree = pulseIn(19, HIGH);
  float distance = duree * 0.017;

  //Obstacle 
  if (distance < 20) {
    // digitalWrite(5, HIGH);
    servoMotor.write(0);
  } else {
    digitalWrite(5, LOW);
    servoMotor.write(90);
  }

  if (SerialBT.available()) {
    char commande = SerialBT.read();

    if (commande == 't') {
      int adc = analogRead(36);
      float temp = (adc * 3.3 / 4095.0) * 100;
      SerialBT.print("Temp: ");
      SerialBT.print(temp);
      SerialBT.println("c");
    }
    if (commande == 'd') {
      SerialBT.print("Dist: ");
      SerialBT.println(distance);
    }

    if (commande == 'l') {
      if(digitalRead(2)== HIGH){
        SerialBT.println("LED est deja allume");
      }
      else{
        digitalWrite(2, HIGH);
        SerialBT.println("LED est allume");
      }      
    }
    if (commande == 'o') {
      if(digitalRead(2)== LOW){
        SerialBT.println("LED est deja eteinte");
      }
      else{
        digitalWrite(2, LOW);
        SerialBT.println("LED est eteint");
      }      
      
    }
    if (commande== 's') {
      servoMotor.write(180);
      SerialBT.print("porte est ouvert");
      delay(500);
      servoMotor.write(0);
    }
    if (commande== 'n') {
      servoMotor.write(90);
      delay(50);
    }
    if(commande== 'b'){
      digitalWrite(5, HIGH);

    }
    if(commande== 'r'){
      SerialBT.print("--SMART HOME STATUS--");
      int adc = analogRead(36);
      float temp = (adc * 3.3 / 4095.0) * 100;
      SerialBT.println("Temp: ");
      SerialBT.print(temp);
      SerialBT.println("c");

      SerialBT.print("Dist: ");
      SerialBT.print(distance);
      SerialBT.println(' cm');

      SerialBT.println(distance < 20 ? "OUVERT" : "FERME");
      SerialBT.println(digitalRead(2) ? "ALLUMEE" : "ETEINT" );
      int motorAngle=servoMotor.read();
      SerialBT.print(motorAngle);
     }


  // Serial 
  // Serial.print("Temp: ");
  // Serial.print(temp);
  // Serial.print(" C  Dist: ");
  // Serial.println(distance);

  // SerialBT.println(distance);
  // delay(50);   
}}