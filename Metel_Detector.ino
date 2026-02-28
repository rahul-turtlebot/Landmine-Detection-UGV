int metalPin = 2;
bool detected = false;

void setup() {
  Serial.begin(9600);
  pinMode(metalPin, INPUT);
}

void loop() {
  int state = digitalRead(metalPin);

  if (state == HIGH && !detected) {
    Serial.println("Metal detected!");
    detected = true;
  }

  if (state == LOW) {
    detected = false;
  }
}
