#include <DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT22
#define LED_PIN 13

DHT dht(DHTPIN, DHTTYPE);

unsigned long previousLED = 0;
unsigned long previousSensor = 0;
const long ledInterval = 500;
const long sensorInterval = 2000;
bool ledState = false;

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Non-Blocking System Started");
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousLED >= ledInterval) {
    previousLED = currentMillis;
    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);
  }

  if (currentMillis - previousSensor >= sensorInterval) {
    previousSensor = currentMillis;
    float temp = dht.readTemperature();
    Serial.print("Temp: ");
    Serial.print(temp);
    Serial.println(" C - System is still responsive!");
  }
}
