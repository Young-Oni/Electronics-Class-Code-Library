// CUSTOMIZATION SECTION
// Change the number to assign the LED to a different digital pin.
// If you change this number, remember to move the LED wire to the matching pin on the Arduino.
const int LED_Blink = 8;

// SETUP SECTION
// This section runs ONCE when the Arduino starts.
void setup() {

  // Sets the LED pin as an OUTPUT.
  // OUTPUT means the Arduino can send electrical signals through this pin to control the LED.
  pinMode(LED_Blink, OUTPUT);

}

// LOOP SECTION
// This section repeats continuously while the Arduino is powered on.
void loop() {

  // Turns the LED ON by sending a HIGH signal to pin 8.
  digitalWrite(LED_Blink, HIGH);

  // Waits for 1000 milliseconds (1 second).
  // You can change this number to adjust how long the LED stays ON.
  delay(1000);

  // Turns the LED OFF by sending a LOW signal to pin 8.
  digitalWrite(LED_Blink, LOW);

  // Waits another 1000 milliseconds (1 second).
  // You can change this number to adjust how long the LED stays OFF.
  delay(1000);
}
