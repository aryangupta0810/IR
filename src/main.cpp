int irPin = 2;     // IR OUT pin
int irValue = 0;

void setup() {
    Serial.begin(9600);
    pinMode(irPin, INPUT);
}

void loop() {
    irValue = digitalRead(irPin);

    if (irValue == LOW) {   // Object detected (usually LOW)
        Serial.println("Object Detected!");
    } else {
        Serial.println("No Object");
    }

    delay(500);
}