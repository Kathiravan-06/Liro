# 🚗 Two-Sensor Three-Wheeled Line Follower Robot

### Arduino-Based Autonomous Line Following Robot

An embedded systems project that autonomously follows a predefined path using **two infrared (IR) sensors**, an **Arduino Uno**, and an **L298N motor driver**.


# 📖 Overview

The **Two-Sensor Three-Wheeled Line Follower Robot** is an autonomous mobile robot capable of detecting and following a black line on a contrasting white surface. The robot uses two IR line tracking sensors to continuously monitor the path and adjust its movement accordingly.

The Arduino Uno acts as the brain of the robot by processing sensor inputs and controlling two DC geared motors through an L298N motor driver. The robot employs a differential drive mechanism, allowing smooth left and right turns while maintaining stability with a caster wheel.

This project demonstrates practical applications of embedded systems, robotics, sensor interfacing, and real-time motor control.


# 🎯 Objectives

- Design an autonomous line-following robot.
- Learn Arduino programming using C++.
- Interface IR sensors with Arduino.
- Control DC motors using an L298N motor driver.
- Understand real-time decision making in embedded systems.
- Explore the fundamentals of robotics and automation.


# ✨ Features

- 🚗 Autonomous navigation
- 📍 Two IR sensor line detection
- ⚡ Real-time motor control
- 🎯 Differential drive mechanism
- 🔋 Battery-powered operation
- 🔧 Arduino Uno compatible
- 💻 Modular and beginner-friendly code
- 📈 Easy to modify and upgrade


# 🛠 Hardware Components

| Component | Quantity |
|-----------|----------|
| Arduino Uno | 1 |
| L298N Motor Driver | 1 |
| IR Line Tracking Sensors | 2 |
| DC Geared Motors | 2 |
| Robot Chassis | 1 |
| Wheels | 2 |
| Caster Wheel | 1 |
| Battery Holder | 1 |
| Jumper Wires | As Required |
| Battery | 3 |
<img width="1536" height="1024" alt="ChatGPT Image Jul 22, 2026, 09_51_42 PM" src="https://github.com/user-attachments/assets/ce477655-1048-448b-8f2f-5015772a0692" />



# 💻 Software

- Arduino IDE
- C++
- Arduino Core Libraries


# 🔄 Workflow

Power ON
     │
     ▼
Initialize Arduino
     │
     ▼
Read Left & Right IR Sensors
     │
     ▼
Analyze Sensor Values
     │
     ├───────────────┐
     │               │
Both Sensors     Left Sensor
On White         Detects Line
     │               │
     ▼               ▼
Move Forward     Turn Left
     │
     └───────────────┐
                     │
               Right Sensor
               Detects Line
                     │
                     ▼
                Turn Right
                     │
                     ▼
              Repeat Forever


# 🧠 Working Principle

The robot continuously reads input from two infrared sensors mounted at the front of the chassis.

Each sensor emits infrared light and measures the reflected signal.

- A **white surface reflects more IR light**.
- A **black line absorbs more IR light**.

The Arduino reads the digital outputs of both sensors and decides the movement of the robot.


# 🔌 Hardware Connections

| Arduino Pin | Component |
|--------------|-----------|
| D2 | Left IR Sensor |
| D3 | Right IR Sensor |
| D5 | ENA |
| D6 | IN1 |
| D7 | IN2 |
| D8 | IN3 |
| D9 | IN4 |
| D10 | ENB |


# 📸 Project Preview

## Robot Prototype
<img width="1537" height="1023" alt="ChatGPT Image Jul 22, 2026, 09_48_13 PM" src="https://github.com/user-attachments/assets/ac3bdba0-0e93-4983-ac43-7e191e06e4ad" />

# 📊 Applications

- Robotics Learning
- Embedded Systems Education
- Automation Projects
- Engineering Laboratory Experiments
- Line Following Competitions
- Prototype Development


# 🚀 Future Enhancements

- PID-based line following
- Adjustable sensor calibration
- Bluetooth manual control
- Obstacle avoidance
- OLED status display
- Speed control using encoders
- Rechargeable battery management
- Wi-Fi monitoring


# 📚 Technologies Used

- Arduino Uno
- Embedded C++
- Arduino IDE
- L298N Motor Driver
- IR Line Tracking Sensors
- DC Geared Motors
- Robotics

# 👨‍💻 Author

## Kathiravan Eswaramoorthy

**Interests**

- Embedded Systems
- Robotics
- IoT
- Java Development
- Full-Stack Web Development

⭐ **If you found this project useful, consider giving it a Star!**
