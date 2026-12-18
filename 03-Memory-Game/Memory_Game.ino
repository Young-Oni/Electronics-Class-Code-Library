// ==========================================
// CUSTOMIZATION SECTION: LED PINS
// ==========================================

// If you change a pin number, remember to move the corresponding LED wire to the new pin.
const int redLED = 2;
const int yellowLED = 3;
const int blueLED = 4;
const int greenLED = 5;


// ==========================================
// CUSTOMIZATION SECTION: BUTTON PINS
// ==========================================

// Each button controls its matching LED color.
// IMPORTANT:
// These buttons use INPUT_PULLUP.
// The button reads LOW when pressed and HIGH when released.
const int redButton = 6;
const int yellowButton = 7;
const int blueButton = 8;
const int greenButton = 9;


// ==========================================
// CUSTOMIZATION SECTION: BUZZER
// ==========================================

// Assign the buzzer to digital pin 11.
// The buzzer plays different tones for each color.
const int buzzer = 11;


// ==========================================
// CUSTOMIZATION SECTION: GAME SETTINGS
// ==========================================

// Total number of different colors in the game.
const int numberOfColors = 4;

// Maximum number of colors that can be stored in the game's sequence.
// You can increase this number to allow longer games, but make sure the Arduino  
// has enough memory and the rest of the code remains safe.
const int maxSequence = 50;


// ==========================================
// SEQUENCE STORAGE
// ==========================================

// Creates an array that stores the generated colors.
//
// Each color is represented by a number:
// 0 = RED
// 1 = YELLOW
// 2 = BLUE
// 3 = GREEN
//
// Example:
// sequence[0] = 2 means the first color is BLUE.
int sequence[maxSequence];


// ==========================================
// CURRENT ROUND
// ==========================================

// Keeps track of the player's current round.
// The game starts at round 1.
//
// Every time the player completes a round, this number increases by 1.
int roundNumber = 1;


// ==========================================
// SETUP
// ==========================================

// This section runs ONCE when the Arduino starts.

void setup() {

  // Set all LED pins as OUTPUT.
  // OUTPUT allows the Arduino to turn the LEDs ON and OFF.
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(blueLED, OUTPUT);
  pinMode(greenLED, OUTPUT);


  // Set all button pins as INPUT_PULLUP.
  // INPUT_PULLUP activates the Arduino's internal pull-up resistor.
  //
  // IMPORTANT:
  // HIGH = Button is NOT pressed.
  // LOW  = Button IS pressed.
  pinMode(redButton, INPUT_PULLUP);
  pinMode(yellowButton, INPUT_PULLUP);
  pinMode(blueButton, INPUT_PULLUP);
  pinMode(greenButton, INPUT_PULLUP);


  // Set the buzzer pin as an OUTPUT.
  pinMode(buzzer, OUTPUT);

  // Randomize the game's sequence.
  // A0 is used to help generate a different random sequence each time the Arduino starts.
  randomSeed(analogRead(A0));

  // Make sure all LEDs are turned OFF.
  allLEDsOff();

  // Play the startup animation and prepare the game.
  startGame();
}


// ==========================================
// MAIN LOOP
// ==========================================

// This section repeats continuously.
// It controls the main gameplay.

void loop() {

  // Generate a random color and store it in the sequence.
  // random(0, numberOfColors) generates a number from 0 to 3.
  // The result is stored in the sequence array.
  // roundNumber - 1 identifies the current position
  // in the array because array positions start at 0.
  sequence[roundNumber - 1] = random(0, numberOfColors);

  // Show the player the complete color sequence
  // for the current round.
  showSequence();

  // Wait for the player to repeat the sequence.
  //
  // playerTurn() returns:
  // true  = Player entered the correct sequence.
  // false = Player pressed the wrong button.
  if (playerTurn() == false) {

    // The player made a mistake.
    // Display the game-over animation and sound.
    gameOver();

    // Stop the game.
    // The Arduino stays here until the RESET button
    // on the Arduino board is pressed.
    while (true) {
      // Wait here until Arduino RESET is pressed.
    }
  }

  else {

    // The player successfully completed the round.
    // Play the success sound.
    successSound();

    // Move to the next round.
    roundNumber++;

    // Prevent the round number from exceeding
    // the maximum sequence storage size.
    if (roundNumber > maxSequence) {
      roundNumber = maxSequence;
    }

    // Wait half a second before starting the next round.

    delay(500);
  }
}


// ==========================================
// START GAME
// ==========================================

// This function prepares the game when it starts.
// It resets the round and plays a startup animation.

void startGame() {

  // Start at round 1.
  roundNumber = 1;

  // Make sure all LEDs are OFF.
  allLEDsOff();

  // Startup animation.
  // The FOR loop repeats the animation 2 times.

  for (int i = 0; i < 2; i++) {

    // Turn all four LEDs ON.
    digitalWrite(redLED, HIGH);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, HIGH);

    // Play an 800 Hz buzzer tone.
    tone(buzzer, 800);

    // Keep the LEDs ON for 150 milliseconds.
    delay(150);

    // Turn all LEDs OFF.
    allLEDsOff();

    // Stop the buzzer.
    noTone(buzzer);

    // Wait another 150 milliseconds.
    delay(150);
  }


  // Play a higher starting tone to indicate that the game is about to begin.
  tone(buzzer, 1000);
  delay(200);
  noTone(buzzer);

  // Wait half a second before gameplay begins.
  delay(500);
}


// ==========================================
// SHOW SEQUENCE
// ==========================================

// This function displays the color sequence that the player needs to memorize.
void showSequence() {

  // Wait half a second before showing the colors.
  delay(500);

  // Repeat the loop once for every color in the current round.
  //
  // For example:
  // Round 1 = Show 1 color.
  // Round 2 = Show 2 colors.
  // Round 3 = Show 3 colors.
  for (int i = 0; i < roundNumber; i++) {

    // Display the color stored at the current position in the sequence array.
    playColor(sequence[i]);

    // Calculate how long to pause between colors.
    //
    // As the round number increases, the pause becomes shorter and the game gets harder.
    int pauseTime = 500 - (roundNumber * 10);


    // Prevent the pause from becoming shorter than 150 milliseconds.
    if (pauseTime < 150) {
      pauseTime = 150;
    }

    // Wait before displaying the next color.
    delay(pauseTime);
  }

  // Wait briefly before allowing the player to enter their answer.
  delay(300);
}


// ==========================================
// PLAY COLOR
// ==========================================

// This function turns ON the LED that matches the selected color and plays its buzzer tone.
//
// The color number determines which LED is activated.

void playColor(int color) {

  // SWITCH checks the value of "color" and selects the matching CASE.
  switch (color) {


    case 0:

      // RED LED
      digitalWrite(redLED, HIGH);

      // Play the C musical note (262 Hz).
      tone(buzzer, 262);

      // Keep the LED ON for 300 milliseconds.
      delay(300);

      // Turn the RED LED OFF.
      digitalWrite(redLED, LOW);

      // Stop the buzzer.
      noTone(buzzer);

      // Exit this case.
      break;


    case 1:

      // YELLOW LED
      digitalWrite(yellowLED, HIGH);

      // Play the E musical note (330 Hz).
      tone(buzzer, 330);

      delay(300);

      digitalWrite(yellowLED, LOW);

      noTone(buzzer);

      break;


    case 2:

      // BLUE LED
      digitalWrite(blueLED, HIGH);

      // Play the G musical note (392 Hz).
      tone(buzzer, 392);

      delay(300);

      digitalWrite(blueLED, LOW);

      noTone(buzzer);

      break;


    case 3:

      // GREEN LED
      digitalWrite(greenLED, HIGH);

      // Play a higher C musical note (523 Hz).
      tone(buzzer, 523);

      delay(300);

      digitalWrite(greenLED, LOW);

      noTone(buzzer);

      break;
  }
}


// ==========================================
// PLAYER TURN
// ==========================================

// This function checks whether the player
// correctly repeats the displayed sequence.
//
// It returns:
// true  = All button presses were correct.
// false = At least one button press was incorrect.

bool playerTurn() {

  // Check each color in the current sequence.

  for (int i = 0; i < roundNumber; i++) {

    // Wait until the player presses a button.
    // The function returns a number representing the color of the pressed button.
    int playerInput = waitForButton();

    // Compare the player's button press with the correct color stored in the sequence.
    // If they do not match, the player loses.
    if (playerInput != sequence[i]) {
      return false;
    }


    // The player pressed the correct button.
    // Light up the matching LED and play its tone.
    playColor(playerInput);

    // Short pause before checking the next button.
    delay(100);
  }


  // If every button press was correct, return TRUE to indicate success.
  return true;
}


// ==========================================
// WAIT FOR BUTTON
// ==========================================

// This function constantly checks the four buttons
// and identifies which one the player presses.
//
// It returns a number representing the button:
// 0 = RED
// 1 = YELLOW
// 2 = BLUE
// 3 = GREEN

int waitForButton() {

  // Keep checking until a button is pressed.
  while (true) {

    // CHECK RED BUTTON
    // LOW means the button is being pressed.
    if (digitalRead(redButton) == LOW) {

      // Wait until the player releases the button.
      waitForButtonRelease(redButton);

      // Return 0 to represent RED.
      return 0;
    }


    // CHECK YELLOW BUTTON
    if (digitalRead(yellowButton) == LOW) {

      waitForButtonRelease(yellowButton);

      // Return 1 to represent YELLOW.
      return 1;
    }


    // CHECK BLUE BUTTON
    if (digitalRead(blueButton) == LOW) {

      waitForButtonRelease(blueButton);

      // Return 2 to represent BLUE.
      return 2;
    }


    // CHECK GREEN BUTTON
    if (digitalRead(greenButton) == LOW) {

      waitForButtonRelease(greenButton);

      // Return 3 to represent GREEN.
      return 3;
    }
  }
}


// ==========================================
// WAIT FOR BUTTON RELEASE
// ==========================================

// This function waits until the player releases the button before allowing another button press.

void waitForButtonRelease(int buttonPin) {

  // Keep checking the button while it reads LOW.
  // LOW means the button is still being pressed.
  while (digitalRead(buttonPin) == LOW) {

    // Check again after 10 milliseconds.
    delay(10);
  }


  // Small debounce delay.
  // This helps prevent one physical button press from accidentally being detected multiple times.
  delay(50);
}


// ==========================================
// SUCCESS SOUND
// ==========================================

// This function plays three rising buzzer tones to celebrate a successfully completed round.

void successSound() {

  // First tone: 700 Hz.
  tone(buzzer, 700);
  delay(100);

  // Second tone: 900 Hz.
  tone(buzzer, 900);
  delay(100);

  // Third tone: 1100 Hz.
  tone(buzzer, 1100);
  delay(150);

  // Stop the buzzer after the final tone.
  noTone(buzzer);
}


// ==========================================
// GAME OVER
// ==========================================

// This function runs when the player presses an incorrect button.

void gameOver() {

  // Make sure all LEDs start OFF.
  allLEDsOff();

  // Repeat the game-over flashing animation 3 times.
  for (int i = 0; i < 3; i++) {

    // Turn all four LEDs ON.
    digitalWrite(redLED, HIGH);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, HIGH);

    // Play a low 150 Hz buzzer tone.
    tone(buzzer, 150);

    // Keep the LEDs ON for 250 milliseconds.
    delay(250);

    // Turn all LEDs OFF.
    allLEDsOff();

    // Stop the buzzer.
    noTone(buzzer);

    // Wait 200 milliseconds before flashing again.
    delay(200);
  }

  // Play one final, longer game-over tone.
  tone(buzzer, 100);
  delay(500);
  noTone(buzzer);
}
