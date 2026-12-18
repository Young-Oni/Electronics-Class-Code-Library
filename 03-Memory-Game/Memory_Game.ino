// ---------- LED Pins ----------
const int redLED = 2;
const int yellowLED = 3;
const int blueLED = 4;
const int greenLED = 5;

// ---------- Button Pins ----------
const int redButton = 6;
const int yellowButton = 7;
const int blueButton = 8;
const int greenButton = 9;

// ---------- Buzzer ----------
const int buzzer = 11;

// ---------- Game Settings ----------
const int numberOfColors = 4;
const int maxSequence = 50;

// Sequence storage
int sequence[maxSequence];

// Current round
int roundNumber = 1;


// ==========================================
// SETUP
// ==========================================

void setup() {

  // LED pins
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(blueLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  // Button pins
  // Using Arduino's internal pull-up resistors
  pinMode(redButton, INPUT_PULLUP);
  pinMode(yellowButton, INPUT_PULLUP);
  pinMode(blueButton, INPUT_PULLUP);
  pinMode(greenButton, INPUT_PULLUP);

  // Buzzer
  pinMode(buzzer, OUTPUT);

  // Randomize the game
  randomSeed(analogRead(A0));

  // Turn everything off
  allLEDsOff();

  // Start the game
  startGame();
}


// ==========================================
// MAIN LOOP
// ==========================================

void loop() {

  // Generate the next part of the sequence
  sequence[roundNumber - 1] = random(0, numberOfColors);

  // Show the sequence to the player
  showSequence();

  // Let the player repeat the sequence
  if (playerTurn() == false) {

    // Player made a mistake
    gameOver();

    while (true) {
      // Wait here until Arduino RESET is pressed
    }
  }
  else {

    // Player successfully completed the round
    successSound();

    // Move to next round
    roundNumber++;

    // Prevent sequence from exceeding array size
    if (roundNumber > maxSequence) {
      roundNumber = maxSequence;
    }

    // Slightly increase difficulty
    delay(500);
  }
}


// ==========================================
// START GAME
// ==========================================

void startGame() {

  roundNumber = 1;

  allLEDsOff();

  // Short startup animation
  for (int i = 0; i < 2; i++) {

    digitalWrite(redLED, HIGH);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, HIGH);

    tone(buzzer, 800);
    delay(150);

    allLEDsOff();

    noTone(buzzer);
    delay(150);
  }

  // Starting tone
  tone(buzzer, 1000);
  delay(200);
  noTone(buzzer);

  delay(500);
}


// ==========================================
// SHOW SEQUENCE
// ==========================================

void showSequence() {

  // Small pause before sequence
  delay(500);

  for (int i = 0; i < roundNumber; i++) {

    playColor(sequence[i]);

    // Speed increases as rounds increase
    int pauseTime = 500 - (roundNumber * 10);

    // Don't allow it to become too fast
    if (pauseTime < 150) {
      pauseTime = 150;
    }

    delay(pauseTime);
  }

  // Small pause before player's turn
  delay(300);
}


// ==========================================
// PLAY COLOR
// ==========================================

void playColor(int color) {

  switch (color) {

    case 0:
      // RED
      digitalWrite(redLED, HIGH);
      tone(buzzer, 262);  // C note
      delay(300);
      digitalWrite(redLED, LOW);
      noTone(buzzer);
      break;

    case 1:
      // YELLOW
      digitalWrite(yellowLED, HIGH);
      tone(buzzer, 330);  // E note
      delay(300);
      digitalWrite(yellowLED, LOW);
      noTone(buzzer);
      break;

    case 2:
      // BLUE
      digitalWrite(blueLED, HIGH);
      tone(buzzer, 392);  // G note
      delay(300);
      digitalWrite(blueLED, LOW);
      noTone(buzzer);
      break;

    case 3:
      // GREEN
      digitalWrite(greenLED, HIGH);
      tone(buzzer, 523);  // High C
      delay(300);
      digitalWrite(greenLED, LOW);
      noTone(buzzer);
      break;
  }
}


// ==========================================
// PLAYER TURN
// ==========================================

bool playerTurn() {

  for (int i = 0; i < roundNumber; i++) {

    int playerInput = waitForButton();

    // Player pressed the wrong button
    if (playerInput != sequence[i]) {
      return false;
    }

    // Correct button
    playColor(playerInput);

    delay(100);
  }

  return true;
}


// ==========================================
// WAIT FOR BUTTON
// ==========================================

int waitForButton() {

  while (true) {

    // RED
    if (digitalRead(redButton) == LOW) {
      waitForButtonRelease(redButton);
      return 0;
    }

    // YELLOW
    if (digitalRead(yellowButton) == LOW) {
      waitForButtonRelease(yellowButton);
      return 1;
    }

    // BLUE
    if (digitalRead(blueButton) == LOW) {
      waitForButtonRelease(blueButton);
      return 2;
    }

    // GREEN
    if (digitalRead(greenButton) == LOW) {
      waitForButtonRelease(greenButton);
      return 3;
    }
  }
}


// ==========================================
// WAIT FOR BUTTON RELEASE
// ==========================================

void waitForButtonRelease(int buttonPin) {

  while (digitalRead(buttonPin) == LOW) {
    delay(10);
  }

  // Small debounce delay
  delay(50);
}


// ==========================================
// SUCCESS SOUND
// ==========================================

void successSound() {

  tone(buzzer, 700);
  delay(100);

  tone(buzzer, 900);
  delay(100);

  tone(buzzer, 1100);
  delay(150);

  noTone(buzzer);
}


// ==========================================
// GAME OVER
// ==========================================

void gameOver() {

  allLEDsOff();

  // Three quick flashes
  for (int i = 0; i < 3; i++) {

    digitalWrite(redLED, HIGH);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(blueLED, HIGH);
    digitalWrite(greenLED, HIGH);

    tone(buzzer, 150);
    delay(250);

    allLEDsOff();

    noTone(buzzer);
    delay(200);
  }

  // Long game-over tone
  tone(buzzer, 100);
  delay(500);
  noTone(buzzer);
}

// ==========================================
// TURN ALL LEDs OFF
// ==========================================

void allLEDsOff() {

  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(blueLED, LOW);
  digitalWrite(greenLED, LOW);
}