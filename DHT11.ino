#include <DHT.h>
#define DHTPIN 14
#define DHTTYPE DHT11
#define LED 0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(LED, OUTPUT);
}

void loop() {
  delay(2000);
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (humidity > 40) {
    digitalWrite(LED, HIGH);
  } else{
      digitalWrite(LED, LOW);
    }

  Serial.print("Humidity: ");
  Serial.println(humidity);
  Serial.print("Temperature: ");
  Serial.println(temperature);
}