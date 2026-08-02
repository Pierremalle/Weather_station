#include <Arduino.h>
#include "Arduino_LED_Matrix.h"
#include "ArduinoGraphics.h"

#include <Adafruit_Sensor.h>
#include <DHT.h>
#include <DHT_U.h>

#define LED_BLUE 3
#define LED_RED 4
#define LED_GREEN 5

#define POWER D0
#define READ_HUMID_SENSOR D7
#define DHTTYPE DHT11 // DHT 11
DHT dht(READ_HUMID_SENSOR, DHT11);

ArduinoLEDMatrix matrix;

// put function declarations here:
void setup_matrix();
void print_on_matrix();
void color_led(int r, int g, int b);

void setup()
{
  // put your setup code here, to run once:
  Serial.begin(115200);
  setup_matrix();
  dht.begin();
  digitalWrite(POWER, HIGH);

  delay(2000);
}

void loop()
{
  // put your main code here, to run repeatedly:
  print_on_matrix();
  color_led(0, 0, 0);

  float h = dht.readHumidity();
  float t = dht.readTemperature();
  if (isnan(h) || isnan(t))
  {
    Serial.println("Erreur lors de la lecture du capteur");
    return;
  }
  // Sortie dans la console sérielle
  Serial.println("-----------------------------------------------------------");
  Serial.print("Humidité de l'air : ");
  Serial.print(h);
  Serial.print(" %\t");
  Serial.print("Température : ");
  Serial.print(t);
  Serial.println(" °C ");
  Serial.println("-----------------------------------------------------------");
  Serial.println(" ");
  delay(2000);
}

void setup_matrix()
{
  matrix.begin();

  matrix.beginDraw();
  matrix.stroke(0xFFFFFFFF);
  // add some static text
  // will only show "UNO" (not enough space on the display)
  const char text[] = "WS";
  matrix.textFont(Font_4x6);
  matrix.beginText(0, 1, 0xFFFFFF);
  matrix.println(text);
  matrix.endText();

  matrix.endDraw();
}

void print_on_matrix()
{
  // Make it scroll!
  matrix.beginDraw();

  matrix.stroke(0xFFFFFFFF);
  matrix.textScrollSpeed(50);

  // add the text
  const char text[] = "    Weather station    ";
  matrix.textFont(Font_5x7);
  matrix.beginText(0, 1, 0xFFFFFF);
  matrix.println(text);
  matrix.endText(SCROLL_LEFT);

  matrix.endDraw();
}

void color_led(int r, int g, int b)
{
  analogWrite(LED_RED, r);
  analogWrite(LED_GREEN, g);
  analogWrite(LED_BLUE, b);
}