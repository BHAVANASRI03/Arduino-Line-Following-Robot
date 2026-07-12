# Arduino Line Following Robot

## Overview
This project is an autonomous line following robot developed using Arduino UNO. The robot uses IR sensors to detect a black line path and controls DC motors accordingly to follow the path automatically.

## Features
- Automatic path tracking
- IR sensor-based line detection
- Motor speed control using PWM
- Real-time direction correction
- Simple embedded control system

## Components Used

- Arduino UNO
- IR Sensor Module
- L298N Motor Driver
- DC Motors
- Robot Chassis
- Battery Supply
- Jumper Wires

## Working Principle

The IR sensors continuously detect the position of the line.

- Both sensors detect line → Robot moves forward
- Left sensor detects line → Robot turns left
- Right sensor detects line → Robot turns right
- No line detected → Robot stops

## Technologies Used

- Embedded C
- Arduino IDE
- Microcontroller Programming

## Circuit Connections

IR Sensors:
- Left Sensor → Digital Pin 2
- Right Sensor → Digital Pin 3

Motor Driver:
- ENA → Pin 5
- IN1 → Pin 6
- IN2 → Pin 7
- IN3 → Pin 8
- IN4 → Pin 9
- ENB → Pin 10

## Author

Bhavanasri Vijayakumar
