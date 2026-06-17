# 🔐 Arduino Motion Alarm System

A password-controlled motion alarm system built using Arduino.  
The system uses a PIR sensor, keypad input, LCD display, and buzzer to simulate a basic security alarm.

---

## 📸 Demo

https://youtube.com/shorts/CjbCymzyflk?si=Q-plgAdImLxiH9_-

---

## ⚙️ Features

- PIR motion detection sensor
- Keypad password system
- LCD real-time status display
- Armed / Disarmed / Triggered states
- Audible alarm (buzzer)
- LED indicator
- State machine logic for system control

---

## 🧠 How It Works

The system operates using three states:

- **DISARMED** → System inactive, waiting for password
- **ARMED** → Monitoring for motion
- **TRIGGERED** → Alarm activated when motion is detected

The user interacts with the system using a keypad to enter a password to arm/disarm the alarm.

---

## 🔑 Controls

- Enter password → Arm / Disarm system
- PIR sensor detects motion → triggers alarm
- LCD shows system status in real time

---

## 🧰 Components Used

- Arduino Mega (or Uno)
- PIR Motion Sensor
- 16x2 LCD Display
- 4x4 Keypad
- Active Buzzer
- LED
- Potentiometer (LCD contrast)
- Breadboard + jumper wires

---

## 💻 Code Overview

Key concepts used:

- `enum` state machine
- `digitalRead()` for PIR sensor
- Keypad library for input
- LiquidCrystal library for LCD control
- Conditional logic for alarm states

---

## 📌 State Machine Logic

- DISARMED → Enter password → ARMED
- ARMED → Motion detected → TRIGGERED
- TRIGGERED → Enter password → DISARMED

---

## 🚀 What I Learned

- Embedded system design
- Sensor integration (PIR motion detection)
- User input handling via keypad
- LCD display control
- State machine architecture
- Debugging hardware + software systems

---

## 📷 Wiring Note

This is a breadboard prototype, so wiring is not finalized for production.  
Connections were made using jumper wires between Arduino, sensors, and display modules.

---

## 📂 Future Improvements

- Add RFID unlock system
- Add wireless notifications (ESP32 upgrade)
- Add logging system (RTC module)
- Improve UI with menu system
