# Mars Rover Project Guide

Welcome to the Mars Rover project! This document outlines the entire plan, the hardware required, how everything connects together, and the phase-by-phase implementation strategy to build an autonomous Mars Rover using an Arduino Uno.

## 1. Project Overview
The goal is to build a beginner-friendly Mars Rover for a 7th-grade level. The rover will be capable of driving autonomously and avoiding obstacles (like "Martian rocks") using an ultrasonic distance sensor. 

## 2. Hardware Components & Estimated Costs
*Note: Costs are approximate and may vary based on where you purchase them (e.g., Amazon, local electronics store).*

- **Brain:** Arduino Uno R3 (with USB cable) - **~$10 - $15**
- **Motor Driver:** L298N Motor Drive Controller Board - **~$3 - $5**
- **Motors/Chassis:** 2WD or 4WD Smart Robot Car Chassis Kit (includes DC gear motors and wheels) - **~$12 - $18**
- **Sensors:** HC-SR04 Ultrasonic Distance Sensor (acts as the rover's "eyes") - **~$2 - $4**
- **Power:** Battery holder (e.g., 2x 18650 battery holder or 4x/6x AA battery holder) + Batteries - **~$5 - $10**
- **Wiring:** Jumper wires (Male-to-Male, Male-to-Female) and a small breadboard - **~$5 - $8**
- **Aesthetics (Optional):** Craft materials (foil, cardboard, LED lights) - **~$0 - $5** (using household items)

**Total Approximate Cost: $37 - $65**

---

## 3. Hardware Connections (Wiring Guide)

Before writing any code, the hardware needs to be wired correctly. Ensure the battery is unplugged while wiring!

### A. L298N Motor Driver to Arduino
The L298N controls the direction and speed of the motors.

| L298N Pin | Arduino Pin | Purpose |
| :--- | :--- | :--- |
| `ENA` | Pin `10` | Speed control for Right Motor(s) |
| `IN1` | Pin `9` | Direction 1 for Right Motor(s) |
| `IN2` | Pin `8` | Direction 2 for Right Motor(s) |
| `IN3` | Pin `7` | Direction 1 for Left Motor(s) |
| `IN4` | Pin `6` | Direction 2 for Left Motor(s) |
| `ENB` | Pin `5` | Speed control for Left Motor(s) |

### B. L298N Motor Driver to Motors & Power
| L298N Terminal | Connection |
| :--- | :--- |
| `OUT1` & `OUT2` | Right Motor wires |
| `OUT3` & `OUT4` | Left Motor wires |
| `12V` (Power In) | Positive (Red) wire from Battery Pack |
| `GND` (Ground) | Negative (Black) wire from Battery Pack **AND** GND on Arduino |
| `5V` | Leave empty (or use to power Arduino if you know what you are doing) |

### C. HC-SR04 Ultrasonic Sensor to Arduino
This sensor bounces sound waves to measure distance.

| HC-SR04 Pin | Arduino Pin | Purpose |
| :--- | :--- | :--- |
| `VCC` | `5V` | Provides power to the sensor |
| `GND` | `GND` | Ground connection |
| `TRIG` | Pin `11` | Sends out the sound wave |
| `ECHO` | Pin `12` | Listens for the sound wave to return |

---

## 4. Phase-Wise Implementation Plan

The coding and testing of this project is broken down into three manageable phases. You will find a dedicated folder and `.ino` file for each phase in this repository.

### Phase 1: Hardware Assembly & Basic Motor Control
- **Goal:** Assemble the physical chassis, wire the L298N motor driver to the motors and Arduino, and write a simple script to ensure the motors spin in the correct directions.
- **Code:** Open `MotorTest/MotorTest.ino`
- **What it does:** It runs a simple routine: move forward for 2 seconds, stop, move backward for 2 seconds, stop, and repeat. 
- **Testing Tip:** Prop the rover up on a block or book so the wheels are off the ground while you test the directions. If a wheel spins backwards when it should go forwards, swap the two motor wires for that specific wheel on the L298N board.

### Phase 2: Sensor Integration (Obstacle Avoidance)
- **Goal:** Wire the HC-SR04 ultrasonic sensor and write code to measure distances.
- **Code:** Open `SensorTest/SensorTest.ino`
- **What it does:** It acts as the rover's "eyes". It triggers a sound wave, calculates the time it takes to bounce back, and converts that into centimeters. 
- **Testing Tip:** Upload the code and open the **Serial Monitor** in VS Code (or the Arduino IDE). Put your hand in front of the sensor and watch the distance measurements change on your screen.

### Phase 3: Bringing it Together (Autonomous Rover)
- **Goal:** Combine the motor logic and the sensor logic to create a self-driving rover.
- **Code:** Open `MarsRover_Autonomous/MarsRover_Autonomous.ino`
- **What it does:** The rover will continuously drive forward. It checks the distance sensor every loop. If an obstacle is detected closer than 20 cm, the rover will:
  1. Stop.
  2. Reverse slightly.
  3. Turn right to find a clear path.
  4. Continue driving forward.
- **Testing Tip:** Place the rover on the floor and place a few boxes around as "Martian rocks". Watch it navigate the terrain!
