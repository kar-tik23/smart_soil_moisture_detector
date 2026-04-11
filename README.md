# 🌊🌱 Smart Soil Moisture Monitoring System (ESP32 + HW-038 + IoT)

## 📌 Project Overview
This project uses the HW-038 water level sensor with an ESP32 to monitor:
- 🌱 Soil moisture (approximate)
- 💧 Water presence

The system now sends **real-time data to a mobile phone** using IoT, allowing remote monitoring.

---

## 🚀 Current Progress (Day 2)
- ✅ Connected HW-038 sensor with ESP32  
- ✅ Read analog values using GPIO34  
- ✅ Displayed data on Serial Monitor  
- ✅ Converted raw values into percentage (%)  
- ✅ Implemented status levels:
  - DRY / MOIST / WET  
- ✅ Connected ESP32 to WiFi  
- ✅ Integrated with Blynk IoT platform 📱  
- ✅ Displaying live data on mobile app  
- ✅ Calibrated sensor for accurate readings  

---

## 🧰 Components Used
- ESP32  
- HW-038 Water Level Sensor  
- Jumper Wires  
- Breadboard  
- Smartphone (for IoT monitoring)  

---

## 🔌 Circuit Connections

| Sensor Pin | ESP32 Pin |
|-----------|----------|
| VCC       | 3.3V     |
| GND       | GND      |
| AO        | GPIO34   |

---

## 📱 IoT Platform Used
- Blynk IoT (Mobile App)

Features:
- 📊 Live moisture percentage (Gauge)
- 🏷 Status display (DRY / MOIST / WET)
- 🌐 Remote monitoring over WiFi

---

## 💻 Code (ESP32 + WiFi + Blynk)

```cpp
#define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "Soil Moisture Monitor"
#define BLYNK_AUTH_TOKEN "YOUR_AUTH_TOKEN"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "YOUR_WIFI";
char pass[] = "YOUR_PASSWORD";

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

  // 🔧 Calibrated values (update based on your testing)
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

  // Send to mobile app
  Blynk.virtualWrite(V0, percentage);
  Blynk.virtualWrite(V1, status);

  Serial.print("Value: ");
  Serial.print(value);
  Serial.print(" | Moisture: ");
  Serial.print(percentage);
  Serial.print("% | Status: ");
  Serial.println(status);

  delay(2000);
}
```

---

## 🧪 Sample Output (Serial Monitor)

```
Value: 520 | Moisture: 10% | Status: DRY
Value: 1500 | Moisture: 50% | Status: MOIST
Value: 2300 | Moisture: 95% | Status: WET
```

---

## 📱 Mobile App Output
- 📊 Gauge shows moisture percentage  
- 🏷 Label shows status (DRY / MOIST / WET)  
- 🟢 Device status: ONLINE  

---

## ⚙️ Calibration
Sensor values vary based on soil and environment.

Steps:
1. Measure:
   - Dry soil value  
   - Wet soil value  
2. Update mapping:

```cpp
percentage = map(value, MIN_VALUE, MAX_VALUE, 0, 100);
```

---

## ⚠️ Limitations
- Not a dedicated soil moisture sensor (approximate readings)  
- Sensor may corrode over time  
- Readings may fluctuate  

---

## 🔮 Future Improvements
- 💧 Automatic plant watering system (relay + pump)  
- 🔔 Notifications when soil is dry  
- 📊 Cloud data logging (ThingSpeak / Firebase)  
- 📈 Historical data graphs  
- 🌿 Multiple sensor support  

---

## 📂 Project Status
🟢 IoT-enabled prototype completed  
🟡 Ready for automation (auto watering system)

---

## 🙌 Author
Kartik Suttraway