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
- Resistor (220Ω or higher)
- 10kΩ Potentiometer (for LCD contrast)
- Jumper Wires

## Wiring

### LCD Connections
- LCD RS → Digital Pin 12
- LCD E → Digital Pin 11
- LCD D4 → Digital Pin 8
- LCD D5 → Digital Pin 7
- LCD D6 → Digital Pin 6
- LCD D7 → Digital Pin 5
- LCD VSS → GND
- LCD VDD → 5V
- LCD RW → GND
- LCD VO → Middle pin of 10kΩ potentiometer
- Potentiometer outer pins → 5V and GND
- LCD A (Anode) → 5V through a 220Ω resistor
- LCD K (Cathode) → GND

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

Note: The code uses INPUT_PULLUP, so an external resistor is not required for the button. The LED needs a current-limiting resistor. The LCD backlight connections depend on your particular LCD module, so follow its wiring specifications.

## How It Works
The Arduino configures the LED and buzzer as OUTPUTS and the button as an INPUT_PULLUP.
The LCD initializes and displays the starting message "GET READY..."
The Arduino generates a random waiting time between 2 and 5 seconds.
During the waiting period, the Arduino checks whether the player presses the button too early.
If the button is pressed too early, the LCD displays "TOO EARLY!" and "TRY AGAIN", while the buzzer plays a warning sound.
Once the random waiting period finishes, the LED turns ON and the buzzer plays a short signal to tell the player to GO!
The Arduino starts measuring the player's reaction time using millis().
When the player presses the button, the Arduino stops the timer.
The LED turns OFF.
The LCD displays the player's reaction time in seconds and gives them a performance rating based on their result.
To play again, press the Arduino RESET button.
## Challenges: Try It Yourself!

### Challenge 1: Change the LED Pin
- Change the LED pin assignment from 10 to another digital pin.
- Remember to move the LED wire to the matching pin on your Arduino.

### Challenge 2: Change the Waiting Time
- Find the random(2000, 5000) section.
- Change the minimum and maximum waiting times.
- Can you make the player wait longer or shorter before the LED turns ON?

### Challenge 3: Customize the LCD Messages
- Change "GET READY..." to a message of your choice.
- Change "TOO EARLY!" to something funny.
- Can you create your own messages for the different reaction-time ratings?

### Challenge 4: Change the Buzzer Sounds
- Experiment with the frequency values used in the tone() commands.
- Can you create a different starting signal?
- Can you make the warning sound lower or higher?

### Challenge 5: Change the Reaction-Time Ratings
- Experiment with the reaction-time thresholds.
- Can you create your own performance ratings?
- What happens when you change the time ranges?

### Bonus Challenge: Become a Reaction-Time Champion!
- Can you modify the game to allow multiple attempts without pressing the Arduino RESET button?
- Can you keep track of the player's best reaction time?
- Can you display their best score on the LCD?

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
