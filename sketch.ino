const int LDR_PIN = A0;
const int LED_PIN = 9;
const int STATUS_LED = 13;

unsigned long previousLDRTime = 0;
unsigned long previousBlinkTime = 0;

const unsigned long LDR_INTERVAL = 500;
const unsigned long BLINK_INTERVAL = 1000;

bool statusState = LOW;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(STATUS_LED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  unsigned long currentMillis = millis();

  
  if (currentMillis - previousLDRTime >= LDR_INTERVAL) {

    previousLDRTime = currentMillis;

    int sensorValue = analogRead(LDR_PIN);

    Serial.print("Light reading: ");
    Serial.println(sensorValue);

    if (sensorValue > 500) {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("Dark - LED ON");
    }
    else {
      digitalWrite(LED_PIN, LOW);
      Serial.println("Bright - LED OFF");
    }
  }

  
  if (currentMillis - previousBlinkTime >= BLINK_INTERVAL) {

    previousBlinkTime = currentMillis;

    statusState = !statusState;
    digitalWrite(STATUS_LED, statusState);
  }
}
