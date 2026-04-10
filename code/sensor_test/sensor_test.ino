#define SENSOR_PIN 34

int waterValue = 0;
int percentage = 0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  // Read analog value (0–4095)
  waterValue = analogRead(SENSOR_PIN);

  // Convert to percentage
  percentage = map(waterValue, 0, 4095, 0, 100);

  Serial.print("Raw Value: ");
  Serial.print(waterValue);
  Serial.print(" | Water Level: ");
  Serial.print(percentage);
  Serial.println("%");

  delay(1000);
}







