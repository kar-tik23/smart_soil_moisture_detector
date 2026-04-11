#define BLYNK_TEMPLATE_ID "TMPL35XkjarBP"
#define BLYNK_TEMPLATE_NAME "Soil Moisture Monitor"
#define BLYNK_AUTH_TOKEN "CMqPzmhaEPZz-bXwK42Rlyj47m9nQe3-"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "Redmi 13C";
char pass[] = "99999999";

#define SENSOR_PIN 34

int value = 0;
int percentage = 0;

void setup() {
  Serial.begin(115200);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop() {
  Blynk.run();

  value = analogRead(SENSOR_PIN);

  // Adjust these after calibration
  // percentage = map(value, 0, 4095, 0, 100);        //made adjestments
  percentage = map(value, 400, 2400, 0, 100);
  percentage = constrain(percentage, 0, 100);
  

  String status;

  if (percentage < 30) {
    status = "DRY";
  } 
  else if (percentage < 70) {
    status = "MOIST";
  } 
  else {
    status = "WET";
  }

  // Send data to Blynk
  Blynk.virtualWrite(V0, percentage);
  Blynk.virtualWrite(V1, status);

  Serial.print("Moisture: ");
  Serial.print(percentage);
  Serial.print("% | Status: ");
  Serial.println(status);

  delay(2000);
}