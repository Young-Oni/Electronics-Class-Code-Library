# Project: Arduino Reaction Time Game

A fun Arduino reaction-time game that challenges players to test how quickly they can respond to a visual and audio signal. The LCD displays the player's reaction time and gives them a performance rating based on their results.

## Purpose

Build an interactive reaction-time game using an Arduino, an LED, a push button, a buzzer, and a 16x2 Liquid Crystal Display (LCD). Players must wait for the LED and buzzer signal before pressing the button as quickly as possible. Their reaction time and performance rating will appear on the LCD.

## Components
- Arduino Uno
- Breadboard
- 16x2 Liquid Crystal Display (LCD)
- LED (Any Color)
- Push Button
- Piezo Buzzer (Passive)
- 2 Resistors (220Ω or higher)
- 10kΩ Potentiometer (for LCD contrast)
- Jumper Wires

## Wiring

### LCD Connections (Left to Right)
- LCD VSS (GND) → GND
- LCD VDD (Power) → 5V
- LCD VO (Contrast) → Middle pin of 10kΩ potentiometer
- LCD RS → Digital Pin 12
- LCD RW → GND
- LCD E → Digital Pin 11
- LCD D0 → Not Connected
- LCD D1 → Not Connected
- LCD D2 → Not Connected
- LCD D3 → Not Connected
- LCD D4 → Digital Pin 8
- LCD D5 → Digital Pin 7
- LCD D6 → Digital Pin 6
- LCD D7 → Digital Pin 5
- LCD A (Anode) → 5V through a 220Ω resistor or higher
- LCD K (Cathode) → GND

### Potentiometer Connections
- Outer pin 1 → 5V
- Middle pin → LCD VO
- Outer pin 2 → GND

### LED Connection
- LED positive leg (long leg) → Digital Pin 10
- LED negative leg (short leg) → Resistor
- Other end of resistor → GND

### Button Connection
- One button terminal → Digital Pin 9
- Other button terminal → GND
  
### Buzzer Connection
- Buzzer positive (+) → Digital Pin 4
- Buzzer negative (-) → GND

Note: The code uses INPUT_PULLUP, so an external resistor is not required for the button. The LED needs a current-limiting resistor.

## How It Works
1. The Arduino configures the LED and buzzer as OUTPUTS and the button as an INPUT_PULLUP.
2. The LCD initializes and displays the starting message "GET READY..."
3. The Arduino generates a random waiting time between 2 and 5 seconds.
4. During the waiting period, the Arduino checks whether the player presses the button too early.
5. If the button is pressed too early, the LCD displays "TOO EARLY!" and "TRY AGAIN", while the buzzer plays a warning sound.
6. Once the random waiting period finishes, the LED turns ON and the buzzer plays a short signal to tell the player to GO!
7. The Arduino starts measuring the player's reaction time using millis().
8. When the player presses the button, the Arduino stops the timer.
9. The LED turns OFF.
10. The LCD displays the player's reaction time in seconds and gives them a performance rating based on their result.
11. To play again, press the Arduino RESET button.

## Challenges: Try It Yourself!

### Challenge 1: Change the Waiting Time
- Find the random(2000, 5000) section.
- Change the minimum and maximum waiting times.
- Can you make the player wait longer or shorter before the LED turns ON?

### Challenge 2: Customize the LCD Messages
- Change "GET READY..." to a message of your choice.
- Change "TOO EARLY!" to something funny.
- Can you create your own messages for the different reaction-time ratings?

### Challenge 3: Change the Buzzer Sounds
- Experiment with the frequency values used in the tone() commands.
- Can you create a different starting signal?
- Can you make the warning sound lower or higher?

### Challenge 4: Change the Reaction-Time Ratings
- Experiment with the reaction-time thresholds.
- Can you create your own performance ratings?
- What happens when you change the time ranges?

### Challenge 5: REACH ONE ABOVE ALL

## What I Learned
- How to use a 16x2 Liquid Crystal Display (LCD).
- How to display text and numbers on an LCD.
- How to use lcd.setCursor() to position text.
- How to use lcd.print() to display information.
- How to use a push button as a digital input.
- How to use INPUT_PULLUP to read button states.
- How to use millis() to measure elapsed time.
- How to generate random numbers using random().
- How to use conditional statements to evaluate results.
- How to generate sounds using tone().
- How to combine multiple electronic components into an interactive project.
