// ==========================================
// LCD LIBRARY AND CONNECTIONS
// ==========================================

// Includes the LiquidCrystal library.
// A library contains pre-written code that helps the Arduino communicate with specific components.
#include <LiquidCrystal.h>

// Creates an LCD object and assigns its connections.
// The numbers represent the Arduino pins connected to the LCD in this exact order:
//
// RS = Register Select
// E  = Enable
// D4 = LCD Data Pin 4
// D5 = LCD Data Pin 5
// D6 = LCD Data Pin 6
// D7 = LCD Data Pin 7
//
// LiquidCrystal uses these connections to send information and display text on the LCD.
LiquidCrystal lcd(12, 11, 8, 7, 6, 5);


// ==========================================
// COMPONENT PIN ASSIGNMENTS
// ==========================================
const int ledPin = 10;
const int buttonPin = 9;
const int buzzerPin = 4;


// ==========================================
// REACTION TIME VARIABLES
// ==========================================

// Stores the time when the reaction timer begins.
unsigned long startTime;

// Stores the player's final reaction time in milliseconds.
// unsigned long stores a non-negative whole number and can hold larger values than a regular int.
unsigned long reactionTime;


// ==========================================
// SETUP
// ==========================================

// This project runs its main game inside setup().
// The game starts once when the Arduino is powered on or RESET is pressed.

void setup() {

  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);

  // Initialize the LCD.
  //
  // 16 = Number of columns (characters per row).
  // 2  = Number of rows.
  //
  // This tells the Arduino that the connected display is a 16-column, 2-row LCD.
  lcd.begin(16, 2);

  // Seed the random number generator.
  randomSeed(analogRead(A0));


  // ==========================================
  // STARTING MESSAGE
  // ==========================================

  // Clear anything currently displayed on the LCD.
  lcd.clear();


  // Choose where the text will appear.
  //
  // setCursor(column, row)
  // Column 0 = First character position.
  // Row 0 = First row.
  //
  // Both rows and columns start counting from 0.
  lcd.setCursor(0, 0);

  // Print text onto the LCD.
  lcd.print("GET READY...");

  delay(1000);


  // ==========================================
  // RANDOM WAIT TIME
  // ==========================================

  // Generate a random waiting time between
  // 2000 and 4999 milliseconds (approximately 2 to 5 seconds).
  // The second number in random() is excluded.
  int waitTime = random(2000, 5000);

  // millis() returns the number of milliseconds since the Arduino started running.
  // Store the current time so we can measure how long the random waiting period lasts.
  unsigned long waitStart = millis();


  // ==========================================
  // CHECK FOR EARLY BUTTON PRESS
  // ==========================================

  // Keep checking the button until the random waiting time has finished.
  // millis() - waitStart calculates how much time has passed since the waiting period began.

  while (millis() - waitStart < waitTime) {

    // Check whether the player pressed the button before the LED turns ON.
    if (digitalRead(buttonPin) == LOW) {

      // Display an early-press warning.
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("TOO EARLY!");

      lcd.setCursor(0, 1);
      lcd.print("TRY AGAIN");


      // Play a warning tone:
      // 300 Hz for 1000 milliseconds (1 second).
      tone(buzzerPin, 300, 1000);

      // Stop the game until the Arduino RESET button is pressed.
      while (true) {
      }
    }
  }


  // ==========================================
  // START REACTION TIMER
  // ==========================================

  // The random waiting period has finished.
  // Turn the LED ON to signal the player to press the button.
  digitalWrite(ledPin, HIGH);

  // Play a short 2000 Hz tone for 150 milliseconds.
  // This is the signal telling the player to GO!
  tone(buzzerPin, 2000, 150);

  // Record the starting time in milliseconds.
  // This value will be compared with the time recorded when the player presses the button.
  startTime = millis();


  // ==========================================
  // WAIT FOR PLAYER'S BUTTON PRESS
  // ==========================================

  // Keep waiting while the button is NOT pressed.
  // INPUT_PULLUP means:
  // HIGH = Not pressed.
  // LOW  = Pressed.
  while (digitalRead(buttonPin) == HIGH) {
  }


  // ==========================================
  // CALCULATE REACTION TIME
  // ==========================================

  // Calculate how many milliseconds passed between the starting signal and the button press.
  reactionTime = millis() - startTime;

  // Turn the LED OFF after the button is pressed.
  digitalWrite(ledPin, LOW);


  // ==========================================
  // DISPLAY REACTION TIME ON LCD
  // ==========================================

  // Clear the LCD before displaying the result.
  lcd.clear();

  // Move the cursor to the first row.
  lcd.setCursor(0, 0);

  // Display the reaction time label.
  lcd.print("REACTION: ");

  // Display the reaction time in seconds.
  // Dividing by 1000.0 converts milliseconds into seconds.
  // The 3 tells the LCD to display 3 decimal places.
  // Example: 430 milliseconds = 0.430 seconds.
  lcd.print(reactionTime / 1000.0, 3);


  // ==========================================
  // DISPLAY PERFORMANCE RATING
  // ==========================================

  // Move the cursor to the second row.
  lcd.setCursor(0, 1);

  // Check the player's reaction time and display the appropriate rating.
  // The conditions are checked from TOP to BOTTOM.
  // The first matching condition determines the rating.

  if (reactionTime >= 5 && reactionTime <= 14) {
    
    lcd.print("ONE ABOVE ALL");
  }

  else if (reactionTime < 100) {

    lcd.print("!!!GODLIKE!!!");
  }

  else if (reactionTime < 150) {

    lcd.print("ULTRA!!!");
  }

  else if (reactionTime < 200) {

    lcd.print("LEGENDARY!");
  }

  else if (reactionTime < 500) {

    lcd.print("Epic!");
  }

  else if (reactionTime < 700) {

    lcd.print("Great!");
  }

  else if (reactionTime < 1500) {

    lcd.print("Nice Try!");
  }

  else {

    // Display this message if none of the previous reaction-time conditions match.
    lcd.print("Try Again!");
  }
}


// ==========================================
// MAIN LOOP
// ==========================================

// Nothing happens here because the entire game runs inside setup().
// To play again, press the Arduino RESET button.
void loop() {

}