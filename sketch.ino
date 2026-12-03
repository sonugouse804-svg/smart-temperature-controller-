#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT22
#define FAN_PIN 9

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  pinMode(FAN_PIN, OUTPUT);
  dht.begin();

  Serial.println("Smart Temperature Controller");
}

void loop() {
  float temperature = dht.readTemperature();

  if (isnan(temperature)) {
    Serial.println("Sensor reading failed!");
    delay(2000);
    return;
  }

  int fanSpeed;

  if (temperature < 25) {
    fanSpeed = 0;
  }
  else if (temperature < 30) {
    fanSpeed = 80;
  }
  else if (temperature < 35) {
    fanSpeed = 160;
  }
  else {
    fanSpeed = 255;
  }

  analogWrite(FAN_PIN, fanSpeed);

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.print(" C | Fan PWM: ");
  Serial.println(fanSpeed);

  delay(2000);
}
