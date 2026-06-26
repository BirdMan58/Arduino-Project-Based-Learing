## H Bridge Motor Driver
In this project we control a motor using a motor driver. A motor driver is required because the Arduino can only provide low-voltage, low-current control signals, which are insufficient to power a motor directly. The motor driver acts as an interface between the Arduino and the motor, allowing the motor to draw the required power from an external battery while still being controlled by the Arduino.

### Components used
* Arduino
* 9 V battery
* BreadBoard
* Hobby gearmotor
* L293D Motor driver IC

### Schema 
<p align="center">
  <img src="./schema.png" alt="Schema" width="500">
</p>

### Learning Outcome
* Connection of motor driver, motor and external battry to Arduino.
* Using enable pins to control the speed of the motor.
