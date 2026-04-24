const int RED_LED = 2;
const int GREEN_LED = 3;
const int BUZZER = 6;
const int LDR_PIN = A0;

int threshold = 600; // adjust based on your LDR readings

void setup() {
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  Serial.begin(9600); // optional (for testing)
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.println(ldrValue);

  if (ldrValue > threshold) {
    // 🌙 DARK
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(BUZZER, HIGH);
  } else {
    // ☀️ LIGHT
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(BUZZER, LOW);
  }

  delay(200);
}
