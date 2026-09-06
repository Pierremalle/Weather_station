#ifndef UTILS_H
#define UTILS_H

#include <Arduino.h>
#include "Arduino_LED_Matrix.h"
#include <DHT.h>

void setup_matrix(ArduinoLEDMatrix &matrix);
void print_on_matrix(ArduinoLEDMatrix &matrix);
void color_led(int r, int g, int b);

#endif