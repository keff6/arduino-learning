# 02 - Spaceship Interface (Arduino Projects Book)

### Description 
3 LED's (1 green, 2 red) and 1 button. By default the green LED is on, but while you press the button, the green LED turns off and the red LED's start blinking. 

### Components

+ Arduino Uno
+ 2x Red LED
+ 1x Green LED
+ 3x 220Ω resistor
+ 1x 10kΩ resistor
+ Breadboard
+ Jumper wires

### Concepts learned

Digital output

pinMode()

digitalWrite()

digitalRead()

delay()

## How it works

Using the digital outputs from the arduino uno, we can set the voltage state to any of the leds using LOW if no voltage of HIGH if voltage is detected.

First we set the pins we are going to use inside setup() using pinMode(#, OUTPUT).

on the loop() we check the button status with a variable and digitalRead() and set the LED's state accordingly using digitalWrite(). 

For the blinking simulation we use delay({time in ms}).


### Status

Completed and tested on physical hardware.


### Circuit Diagram

![alt text](image.png)

### Project Mounted

![alt text](image-1.png)