#define BLYNK_TEMPLATE_ID "TMPL32fOtyk1i"
#define BLYNK_TEMPLATE_NAME "temperature sensor"
#define BLYNK_AUTH_TOKEN "Mb5wKnxkn8a2fq2UoJUosVgQ7yNax4IG"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include <OneWire.h>
#include <DallasTemperature.h>

char ssid[] = "Janani";
char pass[] = "12345678";

#define ONE_WIRE_BUS 4

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

BlynkTimer timer;

void sendSensor()
{
  sensors.requestTemperatures();
  float temp = sensors.getTempCByIndex(0);

  String statusText;

  if (temp < 18)
  {
    statusText = "TOO COLD";
  }
  else if (temp <= 30)
  {
    statusText = "NORMAL";
  }
  else if (temp <= 40)
  {
    statusText = "HIGH TEMP";
  }
  else
  {
    statusText = "VERY HIGH TEMP";
  }

  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.print(" °C   Status: ");
  Serial.println(statusText);

  Blynk.virtualWrite(V0, temp);
  Blynk.virtualWrite(V1, statusText);
}

void setup()
{
  Serial.begin(115200);

  sensors.begin();

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  timer.setInterval(2000L, sendSensor);
}

void loop()
{
  Blynk.run();
  timer.run();
}