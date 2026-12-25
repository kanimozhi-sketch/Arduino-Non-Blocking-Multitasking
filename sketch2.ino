const int ledPin = 8;
const int sensorPin = A0;

unsigned long previousLedTime = 0;
unsigned long previousSensorTime = 0;

const unsigned long ledInterval = 500;
const unsigned long sensorInterval = 1000;

bool ledState = LOW;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(sensorPin, INPUT);

  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  // Task 1: Blink LED every 500 ms
  if (currentTime - previousLedTime >= ledInterval) {
    previousLedTime = currentTime;

    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }

  // Task 2: Read sensor every 1000 ms
  if (currentTime - previousSensorTime >= sensorInterval) {
    previousSensorTime = currentTime;

    int lightValue = analogRead(sensorPin);

    Serial.print("Light Intensity: ");
    Serial.println(lightValue);
  }
}
