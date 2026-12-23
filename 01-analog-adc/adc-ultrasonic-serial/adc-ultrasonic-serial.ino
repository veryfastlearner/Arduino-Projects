void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT);
  pinMode(4, INPUT_PULLUP);
  pinMode(5, OUTPUT);

  pinMode(18, OUTPUT);
  pinMode(19, INPUT);
}

void loop() {
  int adc = analogRead(36);
  float voltage = adc * 3.3 / 4095.0;
  float temp = voltage * 100;

  if (digitalRead(4) == LOW) {
    digitalWrite(2, HIGH);
  } else {
    digitalWrite(2, LOW);
  }

  if (temp > 35.0) {
    digitalWrite(5, HIGH);
  } else {
    digitalWrite(5, LOW);
  }
  digitalWrite(18,HIGH);
  delayMicroseconds(10);
  digitalWrite(18, LOW);
  long duree=pulseIn(19, HIGH);
  float distance=duree*0.0121;

  Serial.print("Temp: ");
  Serial.print(temp);
  Serial.println(" C");
  Serial.println(distance);

  delay(500);
}