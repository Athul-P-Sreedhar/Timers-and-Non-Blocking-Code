
# Task 02: Timers and Non-Blocking Code

**Internship:** UpStartInterns – Embedded Systems & IoT

## Project: Automatic Night Lamp Using Non-Blocking Timers

### Objective
To implement non-blocking Arduino programming using the `millis()` function instead of `delay()`.

### Components Used
- Arduino Uno
- LDR sensor module
- LED
- 220Ω resistor
- Connecting wires

### Working Principle
The LDR sensor detects the surrounding light intensity.

- When the sensor reading is greater than 500, the external LED turns ON.
- Otherwise, the external LED turns OFF.

The program uses two independent timers:

1. LDR sensor reading and LED control every 200 milliseconds.
2. Built-in LED blinking every 1000 milliseconds.

### Non-Blocking Concept
The `millis()` function is used to track elapsed time without stopping the Arduino's main loop.

Unlike `delay()`, this method allows multiple operations to run at different time intervals.

### How to Run
1. Open the project in Wokwi.
2. Connect the LDR output to A0.
3. Connect the external LED to D9 using a 220Ω resistor.
4. Upload or paste `sketch.ino`.
5. Start the simulation.
6. Change the LDR light level and observe both LEDs.

### Expected Outcome
- No `delay()` function in the main loop.
- LDR readings updated every 200 milliseconds.
- Built-in LED blinking every 1000 milliseconds.
- Both operations work without blocking each other.

### Conclusion
This project demonstrates non-blocking programming using the Arduino `millis()` function. It allows two independent operations to execute at different time intervals without blocking the main loop.
