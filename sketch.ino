
#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT22

#define LED_PIN 13
#define TEMP_LIMIT 30.0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  dht.begin();
}

void loop() {
  float temperature = dht.readTemperature();

  if (isnan(temperature)) {
    Serial.println("Sensor reading error!");
    digitalWrite(LED_PIN, LOW);
  }
  else {
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    if (temperature >= TEMP_LIMIT) {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("LED: ON");
    }
    else {
      digitalWrite(LED_PIN, LOW);
      Serial.println("LED: OFF");
    }
  }

  delay(2000);
}
