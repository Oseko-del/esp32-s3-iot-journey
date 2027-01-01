const int RGB_PIN = 0;
const int BUZZER_PIN = 38;

void setup() {
  Serial.begin(115200);
}

void loop() {
  rgbLedWrite(RGB_PIN, 50, 0, 0);   // red
  tone(BUZZER_PIN, 2000, 100);      // beep
  Serial.println("red");
  delay(1000);

  rgbLedWrite(RGB_PIN, 0, 50, 0);   // green
  Serial.println("green");
  delay(1000);

  rgbLedWrite(RGB_PIN, 0, 0, 50);   // blue
  Serial.println("blue");
  delay(1000);
}