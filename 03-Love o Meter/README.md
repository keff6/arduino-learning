# 03 - Love o Meter (Arduino Projects Book)

### Description 
3 red LED's connected to analog pins interact with a temperature sensor. The idea is to set up the base temp as your current environment temp, and when yuo touch the sensor and it gets heated each 2 degrees (celsius) that it ges up a LED will turn on. 

### Components

+ Arduino Uno
+ 3x Red LED
+ Temperature sensor
+ 3x 220Ω resistor
+ Breadboard
+ Jumper wires

### Concepts learned

Analog output

pinMode()

analoglRead()

Serial.print() // like a coonsole log for serial port

Serial.begin(9600) // th enable communication between pc and arduin via serial port at 9600 bits per second

## How it works

The temperature sensor is connected to an analog pin, A0 in this case. The sensr has 3 pins, left to right and with the flat face in front of us the pins are: Voltage, analog, grund. We put in place 3 red LED's attached to digital pins and through the application code, we continusly read temp from the sensor and it's going to turn on ne LED every 2 degrees increase frm the base/envirnment temp. Once it gets cold again the LED's are turned off again.


### Status

Completed and tested on physical hardware.


### Circuit Diagram

![alt text](image.png)

### Project Mounted

![alt text](image-1.png)
