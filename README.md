# Automatic-Gatekeeper-using-Arduino-
Arduino based automatic gatekeeper system using IR sensor and servo motor.


Automatic Gatekeeper System

Project Description

This project implements an automatic gate opening system using an IR Sensor, Arduino Uno, and a Servo Motor. When an object is detected by the IR sensor, the Arduino sends a signal to the servo motor to rotate and open the gate. After a short delay, the gate automatically closes.

Working Explanation

1. The sensor continuously monitors for any vehicle or object near the door.
2. When the sensor detects an object (Value = 0), the servo motor rotates to 0°, opening the door.
3. After 7 seconds, the servo motor rotates to 180°, closing the door.
4. If no object is detected (Value = 1), the door remains closed.

Components Used

1. Arduino Uno
2. IR Sensor
3. Servo Motor
4. Connecting Wires

Advantages

1. Automatic operation without manual effort.
2. Contactless door control.
3. Easy to implement and maintain.
4. Low-cost automation solution.
5. Improves convenience and accessibility.

Applications

1. Home Automation Systems
2. Smart Offices
3. Hospitals
4. Shopping Malls
5. Hotels
6. Contactless Entry Systems

Conclusion

This automatic door opener is useful for home automation, smart offices, and contactless entry systems. It provides an efficient and hands-free way to control doors using an IR sensor and servo motor.
