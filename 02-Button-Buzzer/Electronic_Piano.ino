// CUSTOMIZATION SECTION
// Assign each button to its own digital pin.
const int button1 = 7;
const int button2 = 6;
const int button3 = 5;
const int button4 = 4;

// Assign the buzzer to digital pin 8.
const int buzzer = 8;

// MUSICAL NOTES SECTION
// Each number represents a musical frequency in Hertz.
const int NOTE_C4 = 262;
const int NOTE_D4 = 294;
const int NOTE_E4 = 330;
const int NOTE_G4 = 392;

// SETUP SECTION
// This section runs ONCE when the Arduino starts.
void setup() {

  // Configure all four buttons as INPUT_PULLUP.
  pinMode(button1, INPUT_PULLUP);
  pinMode(button2, INPUT_PULLUP);
  pinMode(button3, INPUT_PULLUP);
  pinMode(button4, INPUT_PULLUP);

  // Configure the buzzer as an OUTPUT.
  pinMode(buzzer, OUTPUT);

}

// LOOP SECTION
// This section repeats continuously.
void loop() {

  // If button 1 is pressed, play C4.
  if (digitalRead(button1) == LOW) {
    tone(buzzer, NOTE_C4);
  }

  // If button 2 is pressed, play D4.
  else if (digitalRead(button2) == LOW) {
    tone(buzzer, NOTE_D4);
  }

  // If button 3 is pressed, play E4.
  else if (digitalRead(button3) == LOW) {
    tone(buzzer, NOTE_E4);
  }

  // If button 4 is pressed, play G4.
  else if (digitalRead(button4) == LOW) {
    tone(buzzer, NOTE_G4);
  }

  // If no buttons are pressed, stop the sound.
  else {
    noTone(buzzer);
  }

}