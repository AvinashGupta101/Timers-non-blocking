# Timers Non-Blocking

## 🔴 Live Simulation
👉 [Click Here to Run Simulation](https://wokwi.com/projects/482546141556929537)

## What is this?
In this project, the Arduino runs two tasks at different rates without using `delay()`.

## How it Works
| Task | Interval | Action |
| :--- | :--- | :--- |
| LED Blink | Every 500ms | LED ON / OFF |
| Sensor Read | Every 2000ms | DHT22 Temperature Read |

## Why Non-Blocking?
`delay()` blocks the CPU and stops all other work. `millis()` only checks the timer and moves forward, so the LED keeps blinking while the sensor is also read on time. This keeps the system responsive.

## Files
- `sketch.ino` - Main Code
- `diagram.json` - Circuit Diagram

## Components Used
- Arduino UNO
- DHT22 Sensor
- LED + Resistor
