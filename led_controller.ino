const int buttonPin = 2;     // Pin for the pushbutton
const int ledPin = 13;       // Built-in LED or external LED
int state = 0;               // 0=Off, 1=Solid, 2=Blink
int buttonState = 0;
int lastButtonState = LOW;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP); // Use internal resistor
}

void loop() {
  int reading = digitalRead(buttonPin);

  // Simple Debounce & State Toggle
  if (reading == LOW && lastButtonState == HIGH) {
    state = (state + 1) % 3; 
    delay(50); // Small delay to handle mechanical bounce
  }
  lastButtonState = reading;

  // Pattern Logic
  if (state == 0) {
    digitalWrite(ledPin, LOW);
  } else if (state == 1) {
    digitalWrite(ledPin, HIGH);
  } else if (state == 2) {
    // Non-blocking blink
    digitalWrite(ledPin, (millis() / 500) % 2); 
  }
}
