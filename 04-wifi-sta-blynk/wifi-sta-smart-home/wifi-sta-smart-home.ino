/* ================================================================
   CONFIGURATION — SET YOUR OWN CREDENTIALS BEFORE UPLOADING
   ================================================================ */
#define BLYNK_TEMPLATE_ID "REPLACE_WITH_YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "SMART HOME"
#define BLYNK_AUTH_TOKEN  "REPLACE_WITH_YOUR_BLYNK_AUTH_TOKEN"

#include <ESP32Servo.h>
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

/* Wi-Fi credentials — replace with your network SSID and password */
const char* ssid     = "REPLACE_WITH_YOUR_SSID";
const char* password = "REPLACE_WITH_YOUR_PASSWORD";





Servo servoMotor;

void blynkWrite(int physicalPin, int value) {
  digitalWrite(physicalPin, value);
}

BLYNK_WRITE(V0) {
  blynkWrite(2, param.asInt());   
}

BLYNK_WRITE(V4) {
  blynkWrite(5, param.asInt());   
}

BLYNK_WRITE(V3) {
  int value=param.asInt();
  if(value== 1){
    servoMotor.write(180);
    delay(500);
    servoMotor.write(0);
  }
}
BLYNK_WRITE(V5) {
  int value=param.asInt();
  servoMotor.write(value);
  delay(500);

}

BLYNK_WRITE(V2) {
  blynkWrite(5, param.asInt());   
}




void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT);
  // pinMode(4, INPUT_PULLUP);
  pinMode(5, OUTPUT);

  pinMode(18, OUTPUT);
  pinMode(19, INPUT);
  servoMotor.attach(23);
  servoMotor.write(90);

  WiFi.mode(WIFI_STA);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, password);
  // WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  Serial.print("Connectee. adresseip: ");
  Serial.println(WiFi.localIP());
  Serial.print("RSSI: ");
  Serial.print(WiFi.RSSI());
  Serial.println(" dBm");
}

void loop() {
  // LED 
  // if (digitalRead(4) == LOW) {
  //   digitalWrite(2, HIGH);
  //   SerialBT.println("LED est allume");
  // } else {
  //   digitalWrite(2, LOW);
  // }
  Blynk.run();

  digitalWrite(18, HIGH);
  delayMicroseconds(10);
  digitalWrite(18, LOW);
  long duree = pulseIn(19, HIGH);
  float distance = duree * 0.017;
  Blynk.virtualWrite(V1, distance);

  int adc = analogRead(36);
  float temp = (adc * 3.3 / 4095.0) * 100;
  Blynk.virtualWrite(V2, temp);
  delay(200);


  
  if (distance < 20) {
  Blynk.logEvent("obstacle", "Obstacle detected");
}
  // //Obstacle 
  // if (distance < 20) {
  //   // digitalWrite(5, HIGH);
  //   servoMotor.write(0);
  // } else {
  //   digitalWrite(5, LOW);
  //   servoMotor.write(90);
  // }

  // if (SerialBT.available()) {
  //   char commande = SerialBT.read();

  //   if (commande == 't') {
  //     int adc = analogRead(36);
  //     float temp = (adc * 3.3 / 4095.0) * 100;
  //     SerialBT.print("Temp: ");
  //     SerialBT.print(temp);
  //     SerialBT.println("c");
  //   }
  //   if (commande == 'd') {
  //     SerialBT.print("Dist: ");
  //     SerialBT.println(distance);
  //   }

  //   if (commande == 'l') {
  //     if(digitalRead(2)== HIGH){
  //       SerialBT.println("LED est deja allume");
  //     }
  //     else{
  //       digitalWrite(2, HIGH);
  //       SerialBT.println("LED est allume");
  //     }      
  //   }
  //   if (commande == 'o') {
  //     if(digitalRead(2)== LOW){
  //       SerialBT.println("LED est deja eteinte");
  //     }
  //     else{
  //       digitalWrite(2, LOW);
  //       SerialBT.println("LED est eteint");
  //     }      
  //   }
  //   if (commande== 's') {
  //     servoMotor.write(180);
  //     SerialBT.print("porte est ouvert");
  //     delay(500);
  //     servoMotor.write(0);
  //   }
  //   if (commande== 'n') {
  //     servoMotor.write(90);
  //     delay(50);
  //   }
  //   if(commande== 'b'){
  //     digitalWrite(5, HIGH);
  //   }
  //   if(commande== 'r'){
  //     SerialBT.print("--SMART HOME STATUS--");
  //     int adc = analogRead(36);
  //     float temp = (adc * 3.3 / 4095.0) * 100;
  //     SerialBT.println("Temp: ");
  //     SerialBT.print(temp);
  //     SerialBT.println("c");

  //     SerialBT.print("Dist: ");
  //     SerialBT.print(distance);
  //     SerialBT.println(' cm');

  //     SerialBT.println(distance < 20 ? "OUVERT" : "FERME");
  //     SerialBT.println(digitalRead(2) ? "ALLUMEE" : "ETEINT" );
  //     int motorAngle=servoMotor.read();
  //     SerialBT.print(motorAngle);
  //   }
  // }

  // Serial 
  // Serial.print("Temp: ");
  // Serial.print(temp);
  // Serial.print(" C  Dist: ");
  // Serial.println(distance);

  // SerialBT.println(distance);
  // delay(50);   
}