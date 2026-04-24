
int ledPin = 6;
int swtch = 2;


void setup() {
  Serial.begin(9600);
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(ledPin, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  if (digitalRead(swtch) == HIGH) {
    digitalWrite(ledPin, HIGH);
    int buttonState = digitalRead(swtch);
    // print out the state of the button:
    Serial.println(buttonState);

  } else {
    digitalWrite(ledPin, LOW);
    int buttonState = digitalRead(swtch);
    // print out the state of the button:
    Serial.println(buttonState);
  }
}
