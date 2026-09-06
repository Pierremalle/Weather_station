#ifndef CONSTS_H
#define CONSTS_H
#include <DHT.h>
#include <Arduino.h>
#include "Arduino_LED_Matrix.h"
#include "ArduinoGraphics.h"
#include <Adafruit_Sensor.h>

// Pins for the RGB display showing the current state
#define LED_BLUE 3
#define LED_RED 4
#define LED_GREEN 5

// Pins for the humidity sensor
#define POWER D0
#define READ_HUMID_SENSOR D7
#define DHTTYPE DHT11

extern DHT dht;
extern ArduinoLEDMatrix matrix;

#endif