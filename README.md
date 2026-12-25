
# Arduino-Based Non-Blocking Multitasking System

## Project Overview
This project demonstrates non-blocking multitasking using an Arduino Uno and the millis() function.

The system performs two independent tasks at different time intervals without using delay() in the main loop.

## Components Required
- Arduino Uno
- Photoresistor Sensor Module
- LED
- 220 ohm resistor
- Wokwi Simulator

## Working Principle

The Arduino performs two tasks:

1. LED Control: The LED toggles every 500 milliseconds.
2. Light Monitoring: The photoresistor sensor is read every 1000 milliseconds.

The millis() function tracks elapsed time and allows both tasks to execute independently.

## Why Non-Blocking Code?

The delay() function pauses program execution and prevents other tasks from being checked during the waiting period.

Using millis() allows the Arduino to continue executing the main loop while checking whether each task is due.

## Expected Output
- LED blinks every 500 ms.
- Light sensor readings are displayed in the Serial Monitor every 1000 ms.
- Both tasks run independently.

## How to Run
1. Open the project in Wokwi.
2. Start the Arduino simulation.
3. Open the Serial Monitor.
4. Observe LED blinking and sensor readings.

## Simulation
Wokwi Project Link:https://wokwi.com/projects/484381375342724097


