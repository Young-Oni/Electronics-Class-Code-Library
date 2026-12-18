# Project: LED Blink

## Purpose 
Make an LED turn ON and OFF repeatedly

## Components
- Arduino Uno
- Breadboard
- LED (Any Color)
- Resistor (220Ω or higher)
- Jumper Wires

## Wiring
- LED positive leg (long leg) → Digital Pin 8
- LED negative leg (short leg) → Resistor
- Other end of resistor → GND
 
## How It Works
1. The Arduino configures Digital Pin 8 as an OUTPUT.
2. The Arduino sends a HIGH signal to turn the LED ON.
3. The program waits 1000 milliseconds (1 second).
4. The Arduino sends a LOW signal to turn the LED OFF.
5. The program waits another 1000 milliseconds.
6. The cycle repeats continuously.

## Challenges: Try It Yourself!
#### Challenge 1: Rename Your LED
- Change LED_Blink to a different name.
- Make sure you update the name everywhere it appears in your code.

#### Challenge 2: Change the LED Pin
- Change the pin assignment from 8 to 7.
- Move the LED wire to digital pin 7 on your Arduino.

#### Challenge 3: Speed Up/Slow Down the Blink
- Increase or decrease the delay(1000) values.

#### Challenge 4: Add Another LED
- Adjust the code to support another LED
- Can you make the second LED stay ON all the time?
- Can you give it its own blinking pattern?

## What I Learned
- How to configure Arduino digital pins.
- The difference between HIGH and LOW signals.
- How to use digitalWrite() and delay().
- How to build a basic LED circuit.
- How to experiment with code to create different results.
