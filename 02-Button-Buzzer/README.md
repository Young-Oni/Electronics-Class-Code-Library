# Project: Arduino Electronic Piano

## Purpose 
Build a simple electronic piano using an Arduino, four push buttons, and a buzzer. Each button plays a different musical note when pressed.

## Components
- Arduino Uno
- 4 Push Buttons
- Piezo Buzzer (Passive)
- Jumper Wires

## Wiring
- Button 1 → Digital Pin 7
- Button 2 → Digital Pin 6
- Button 3 → Digital Pin 5
- Button 4 → Digital Pin 4
- Buzzer positive (+) → Digital Pin 8
- Buzzer negative (-) → GND
- Connect the other terminal of each button to GND.
 
## How It Works
1. The Arduino configures the four button pins as INPUT_PULLUP.
2. The Arduino configures the buzzer pin as an OUTPUT.
3. The program continuously checks whether any of the buttons are pressed.
4. When Button 1 is pressed, the buzzer plays the C4 musical note (262 Hz).
5. When Button 2 is pressed, the buzzer plays the D4 musical note (294 Hz).
6. When Button 3 is pressed, the buzzer plays the E4 musical note (330 Hz).
7. When Button 4 is pressed, the buzzer plays the G4 musical note (392 Hz).
8. When no buttons are pressed, the buzzer stops making sound.

## Challenges: Try It Yourself!
#### Challenge 1: Change the Musical Notes
- Experiment with the frequency values assigned to each musical note.
- Can you make the buzzer play higher or lower sounds?

#### Challenge 2: Add Another Button
- Connect a fifth button to an available digital pin.
- Give it its own musical note.
- Update the code to recognize the new button.

## What I Learned
- How to use push buttons as digital inputs.
- How to configure pins using INPUT_PULLUP.
- How to use conditional statements (if, else if, and else).
- How to use digitalRead() to check button states.
- How to generate sounds using tone() and noTone().
- How frequency affects musical pitch.
- How to control an output based on user input.
