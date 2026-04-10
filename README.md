# 🌊🌱 Water Level & Soil Moisture Monitoring (ESP32 + HW-038)

## 📌 Project Overview
This project demonstrates how to use the HW-038 water level sensor with an ESP32 to measure:
- Water level
- Soil moisture (basic approximation)

The sensor readings are displayed on the Serial Monitor.

---

## 🚀 Today's Progress
- Connected HW-038 sensor with ESP32  
- Read analog values using GPIO34  
- Displayed real-time data on Serial Monitor  
- Converted raw values into percentage (%)  
- Implemented status levels:
  - LOW / MEDIUM / HIGH (water)
  - DRY / MOIST / WET (soil)

---

## 🧰 Components Used
- ESP32  
- HW-038 Water Level Sensor  
- Jumper Wires  
- Breadboard  

---

## 🔌 Circuit Connections

| Sensor Pin | ESP32 Pin |
|-----------|----------|
| VCC       | 3.3V     |
| GND       | GND      |
| AO        | GPIO34   |

---

## 💻 Code

```cpp
#define SENSOR_PIN 34

int value = 0;
int percentage = 0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  value = analogRead(SENSOR_PIN);
  percentage = map(value, 0, 4095, 0, 100);

  Serial.print("Value: ");
  Serial.print(value);
  Serial.print(" | Percentage: ");
  Serial.print(percentage);
  Serial.print("% | Status: ");

  if (percentage < 30) {
    Serial.println("LOW / DRY");
  } 
  else if (percentage < 70) {
    Serial.println("MEDIUM / MOIST");
  } 
  else {
    Serial.println("HIGH / WET");
  }

  delay(1000);
}
```

---

## 🧪 Sample Output

```
Value: 350 | Percentage: 8% | Status: LOW / DRY
Value: 1500 | Percentage: 36% | Status: MEDIUM / MOIST
Value: 3200 | Percentage: 78% | Status: HIGH / WET
```

---

## ⚙️ Calibration
Sensor values may vary depending on environment.

Steps:
1. Measure values for dry, medium, and wet conditions  
2. Update mapping in code:

```cpp
percentage = map(value, MIN_VALUE, MAX_VALUE, 0, 100);
```

---

## ⚠️ Limitations
- Not a dedicated soil sensor (approximate results)
- Sensor may corrode over time
- Readings may fluctuate

---

## 🔮 Future Improvements
- Add buzzer alerts  
- Automatic water pump control  
- IoT dashboard using ESP32 WiFi  
- Cloud data logging  

---

## 📂 Project Status
Initial prototype completed

---

## 🙌 Author
Kartik Suttraway