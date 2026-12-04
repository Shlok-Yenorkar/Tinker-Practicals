const int buttonPin = 9; // Pushbutton connected to Digital Pin 9
const int ledPin = 8;    // LED connected to Digital Pin 8

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Read the state of the pushbutton (HIGH when pressed, LOW when released)
  int buttonState = digitalRead(buttonPin);

  if (buttonState == HIGH) {
    digitalWrite(ledPin, HIGH); // Turn LED ON
  } else {
    digitalWrite(ledPin, LOW);  // Turn LED OFF
  }
}
