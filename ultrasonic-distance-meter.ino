// Ultrasonic Distance Meter: Arduino Uno + HC-SR04 + 3 LEDs
const int TRIG = 9, ECHO = 10;
const int GREEN = 2, YELLOW = 3, RED = 4;

void setup() {
  Serial.begin(9600);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(RED, OUTPUT);
}

// Returns distance in cm, or -1 if no echo came back
float readDistance() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long duration = pulseIn(ECHO, HIGH, 30000);
  if (duration == 0) return -1;
  return duration * 0.0343 / 2;  // speed of sound, there and back
}

void blinkLed(int pin, int ms) {
  digitalWrite(pin, HIGH);
  delay(ms);
  digitalWrite(pin, LOW);
  delay(ms);
}

void loop() {
  float d = readDistance();

  if (d < 0) {
    Serial.println("Out of range");
    delay(500);
    return;
  }

  Serial.print("Distance: ");
  Serial.print(d);
  Serial.println(" cm");

  // Closer object = faster blink
  if (d < 10)      blinkLed(RED, 100);
  else if (d < 25) blinkLed(YELLOW, 250);
  else             blinkLed(GREEN, 500);
}
