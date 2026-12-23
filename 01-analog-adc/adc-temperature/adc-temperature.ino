void setup() {
  Serial.begin(115200);
  pinMode(2, OUTPUT);
  pinMode(4, INPUT_PULLUP);
  pinMode(5, OUTPUT);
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

  if (temp > 30.0) {
    digitalWrite(5, HIGH);
  } else {
    digitalWrite(5, LOW);
  }

  Serial.print("Temp: ");
  Serial.print(temp, 1);
  Serial.println(" C");

  delay(500);
}