# Project: LED Blink

## Purpose 
Make and LED turn ON and OFF repeatedly

## Components
- Arduino Uno
- Breadboard
- LED (Any Color)
- Resistor (220Ω or higher)
- Jumper Wires

# How it Works
- LED positive leg (long leg) → Digital Pin 8
- LED negative leg (short leg) → Resistor
- Other end of resistor → GND
- 
## How It Works
1. The Arduino configures Digital Pin 8 as an OUTPUT.
2. The Arduino sends a HIGH signal to turn the LED ON.
3. The program waits 1000 milliseconds (1 second).
4. The Arduino sends a LOW signal to turn the LED OFF.
5. The program waits another 1000 milliseconds.
6. The cycle repeats continuously.

## Challenges: Try It Yourself!
**Challenge 1:** Rename Your LED
- Make sure you update the name everywhere it appears in your code.

**Challenge 2:** Change the LED Pin
