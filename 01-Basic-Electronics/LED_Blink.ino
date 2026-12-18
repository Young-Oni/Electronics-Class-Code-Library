const int LED_Blink = 8;

void setup() {
  pinMode(LED_Blink, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  digitalWrite(LED_Blink, HIGH);  // change state of the LED by setting the pin to the HIGH voltage level
  delay(1000);                      // wait for a second
  digitalWrite(LED_Blink, LOW);   // change state of the LED by setting the pin to the LOW voltage level
  delay(1000);                      // wait for a second
}
