#include <Arduino.h>

int led = 3;
int sensorLm35 = A1;

float oldTemp = 0;

void setup()
{
  Serial.begin(9600);
  pinMode(led, OUTPUT);
}

void loop()
{
  int value = analogRead(sensorLm35);

  float voltage = value * 5.0 / 1023.0;
  float temperature = voltage * 100.0;

  if (temperature != oldTemp)
  {
    Serial.println(temperature);

    if (temperature > 30)
    {
      analogWrite(led, 250);
    }
    else
    {
      analogWrite(led, 0);
    }

    oldTemp = temperature;
  }

  delay(300);
}