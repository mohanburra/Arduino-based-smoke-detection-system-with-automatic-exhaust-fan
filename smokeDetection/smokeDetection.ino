int gasSensor = A0; 
int buzzer = 8;
int fan = 9;

int threshold = 40; // Adjust after testing

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(fan, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int gasValue = analogRead(gasSensor);
  Serial.println(gasValue);

  if (gasValue > threshold) {
    digitalWrite(buzzer, HIGH);   // Alarm ON
    digitalWrite(fan, HIGH);      // Fan ON
  } 
  else {
    digitalWrite(buzzer, LOW);    // Alarm OFF
    digitalWrite(fan, LOW);       // Fan OFF
  }

  delay(500);
}
