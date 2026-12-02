# Smart Water Level Monitoring and Automatic Pump Controller

## Project Overview
The Smart Water Level Monitoring and Automatic Pump Controller is an Arduino-based embedded system designed to monitor the water level in a tank using an HC-SR04 ultrasonic sensor.

The system automatically controls a simulated water pump based on the detected water level. LEDs indicate the water level, and a buzzer provides an alert when the tank reaches its maximum level.

## Objectives
- Monitor water levels in a tank using an ultrasonic sensor.
- Automatically turn ON the pump when the water level is low.
- Turn OFF the pump when the tank reaches the specified maximum level.
- Display water level status using LEDs.
- Provide an alert when the tank is nearly full.

## Components Used
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Red LED
- Yellow LED
- Green LED
- Blue LED (Pump Indicator)
- Buzzer
- 220Ω Resistors
- Wokwi Simulator

## Software and Technologies
- Embedded C / Arduino C++
- Wokwi Online Simulator
- Arduino IDE

## Pin Connections

| Component | Arduino Pin |
|---|---|
| Ultrasonic TRIG | D9 |
| Ultrasonic ECHO | D10 |
| Red LED | D2 |
| Yellow LED | D3 |
| Green LED | D4 |
| Buzzer | D5 |
| Pump Indicator LED | D6 |
| Sensor VCC | 5V |
| Sensor GND | GND |

## Working Principle

1. The HC-SR04 ultrasonic sensor measures the distance between the sensor and the water surface.
2. Arduino calculates the water level percentage.
3. When the water level is below or equal to 25%, the pump indicator turns ON.
4. When the water level reaches 90%, the pump indicator turns OFF.
5. LEDs indicate low, medium and high water levels.
6. The buzzer alerts when the tank reaches 90% capacity.

## Water Level Indication

| Water Level | LED Indication | Pump Status |
|---|---|---|
| 0–25% | Red | ON |
| 26–70% | Yellow | Previous state |
| 71–100% | Green | OFF at 90% |

## Project Simulation
The project is developed and simulated using the Wokwi online platform.

### Steps to Run
1. Open https://wokwi.com/
2. Create a new Arduino Uno project.
3. Add the required components.
4. Connect the components according to the pin configuration.
5. Copy the Arduino program into `sketch.ino`.
6. Start the simulation.
7. Change the ultrasonic sensor distance to test different water levels.

## Applications
- Residential water tanks
- Overhead water tank monitoring
- Water management systems
- Industrial water storage monitoring

## Future Enhancements
- Integrate an LCD display to show water level percentage.
- Connect a real water pump using a suitable driver circuit.
- Add IoT-based remote water level monitoring.
- Send notifications when the tank is full or empty.

## Author
**Boya Manasa**

## Project Type
Embedded Systems | Arduino | IoT | Wokwi Simulation
