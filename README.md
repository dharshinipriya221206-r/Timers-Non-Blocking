# Timers-Non-Blocking
Non-blocking Arduino project using millis() for two independent tasks.
Timers and Non-Blocking Code

## Project: Non-Blocking Automatic Light Control System

### Objective
To modify the automatic light control system using non-blocking timing instead of delay().

### Components
- Arduino UNO
- LDR Sensor
- LED
- 220Ω Resistor
- Breadboard and jumper wires

### Working Principle
The LDR sensor measures the surrounding light intensity. Based on the sensor reading, the Arduino adjusts the LED brightness using PWM.

### Non-Blocking Implementation
The Arduino millis() function is used for timing instead of delay().

Two independent tasks are executed at different intervals:

1. Sensor reading and LED update – every 100 ms.
2. Serial Monitor output – every 500 ms.

### Why Non-Blocking Code?
The delay() function pauses program execution. Using millis() allows the Arduino to continuously execute the main loop while managing multiple tasks independently.

### Expected Outcome
- No delay() in the main loop.
- Timer-based scheduling using millis().
- Two tasks running at different rates.
- Responsive LED brightness control.

### How to Run
1. Connect the LDR sensor and LED to Arduino UNO.
2. Open the Arduino code in Arduino IDE.
3. Select Arduino UNO and the correct COM port.
4. Upload the program.
5. Open Serial Monitor at 9600 baud.
6. Change the surrounding light and observe the LED response.

### Conclusion
This project demonstrates non-blocking programming using millis(), allowing multiple operations to execute at different time intervals without stopping the main loop.
