# Project: Arduino Simon Says Memory Game

A fun Arduino memory game where players watch and listen to a sequence of colored LEDs and repeat the pattern using push buttons. Each successful round adds another color to the sequence, making the game progressively more challenging.

## Purpose

Build an interactive memory game using an Arduino, four LEDs, four push buttons, and a buzzer. Players must remember and repeat the sequence of lights and sounds to advance to the next round.

## Components
- Arduino Uno
- Breadboard
- 4 LEDs (Any Color)
- 4 Push Buttons
- 4 Resistors (220Ω or higher)
- Piezo Buzzer (Passive)
- Jumper Wires

## Wiring

### LED Connections

- Red LED positive leg (long leg) → Digital Pin 2
- Yellow LED positive leg (long leg) → Digital Pin 3
- Blue LED positive leg (long leg) → Digital Pin 4
- Green LED positive leg (long leg) → Digital Pin 5
- Each LED negative leg (short leg) → Its own resistor
- Other end of each resistor → GND

### Button Connections

- Red Button → Digital Pin 6
- Yellow Button → Digital Pin 7
- Blue Button → Digital Pin 8
- Green Button → Digital Pin 9
- Connect the other terminal of each button to GND.

### Buzzer Connection

- Buzzer positive (+) → Digital Pin 11
- Buzzer negative (-) → GND

Note: The code uses INPUT_PULLUP, which activates the Arduino's internal pull-up resistors. External resistors are not required for the buttons. Each LED needs its own current-limiting resistor.

## How It Works
1. The Arduino configures the four LEDs as OUTPUTS and the four buttons as INPUT_PULLUP.
2. The game starts with a short light and sound animation.
3. The Arduino randomly selects a color and adds it to the sequence.
4. The LEDs light up one at a time, and the buzzer plays a different sound for each color.
5. The player watches and listens carefully to remember the sequence.
6. The player presses the corresponding buttons to repeat the sequence.
7. If the player enters the correct sequence, a success sound plays and another color is added to the sequence.
8. Each new round makes the sequence longer and gradually increases the speed.
9. If the player presses the wrong button, the game plays a game-over animation and sound.
10. The player must press the Arduino RESET button to start a new game.

## Challenges: Try It Yourself!

### Challenge 1: Change the LED Pins

- Change the digital pin assignments for the LEDs.
- Remember to move the LED wires to the matching pins on your Arduino.

### Challenge 2: Change the Game Speed

- Experiment with the pauseTime calculation.
- Can you make the sequence play faster?
- Can you make the sequence play slower?

### Challenge 3: Change the Sounds

- Experiment with the frequency values assigned to each color.
- Can you give each LED a completely different sound?

### Challenge 4: Increase the Maximum Sequence

- Find the maxSequence variable.
- Change its value from 50 to 30 or 60.
- How does this affect the maximum game length?

### Challenge 5: Add Your Own Game Features

- Can you change the startup animation?
- Can you create a different game-over sound?
- Can you make the LEDs flash in a special pattern when the player wins?

### Bonus Challenge: Create a Winning Celebration!

- Can you program the Arduino to play a special light and sound animation when the player reaches a certain round?
- Can you create your own victory celebration?

## What I Learned
- How to control multiple LEDs and push buttons.
- How to use digital inputs and outputs.
- How to use arrays to store information.
- How to use random numbers to generate sequences.
- How to use functions to organize code.
- How to use if, else, and switch statements.
- How to use for and while loops.
- How to use Boolean values (true and false).
- How to generate different sounds using tone() and noTone().
- How to create an interactive game using Arduino programming.
