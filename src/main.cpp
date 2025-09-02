#include <Arduino.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// Pino onde o DATA do DS18B20 está ligado
#define ONE_WIRE_BUS 4  

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {
  Serial.begin(115200);
  sensors.begin();
}

void loop() {
  sensors.requestTemperatures(); 
  float tempC = sensors.getTempCByIndex(0); // pega o primeiro sensor

  if (tempC == DEVICE_DISCONNECTED_C) {
    Serial.println("Sensor DS18B20 não encontrado!");
  } else {
    Serial.print("Temperatura: ");
    Serial.print(tempC);
    Serial.println(" ºC");
  }

  delay(2000);
}
