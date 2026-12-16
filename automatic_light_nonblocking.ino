
const int LDR_PIN = A0;
const int LED_PIN = 9;

// Independent timers
unsigned long previousSensorTime = 0;
unsigned long previousSerialTime = 0;

// Different task intervals
const unsigned long sensorInterval = 100;
const unsigned long serialInterval = 500;

int lightValue = 0;
int ledBrightness = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  unsigned long currentTime = millis();

  // TASK 1: Read sensor and update LED every 100 ms
  if (currentTime - previousSensorTime >= sensorInterval) {

    previousSensorTime = currentTime;

    lightValue = analogRead(LDR_PIN);

    ledBrightness = map(lightValue, 0, 900, 255, 0);
    ledBrightness = constrain(ledBrightness, 0, 255);

    if (lightValue >= 900) {
      ledBrightness = 0;
    }

    analogWrite(LED_PIN, ledBrightness);
  }

  // TASK 2: Print sensor information every 500 ms
  if (currentTime - previousSerialTime >= serialInterval) {

    previousSerialTime = currentTime;

    Serial.print("Light Intensity: ");
    Serial.print(lightValue);

    Serial.print(" | LED Brightness: ");
    Serial.println(ledBrightness);
  }
}
