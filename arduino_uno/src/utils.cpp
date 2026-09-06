#include "../lib/utils.h"
#include "../lib/consts.h"
#include <api/Common.h>
#include <ArduinoGraphics.h>
#include "../lib/utils.h"
#include "../lib/consts.h"

ArduinoLEDMatrix matrix;
DHT dht(READ_HUMID_SENSOR, DHTTYPE);

void color_led(int r, int g, int b)
{
    analogWrite(LED_RED, r);
    analogWrite(LED_GREEN, g);
    analogWrite(LED_BLUE, b);
}

void setup_matrix(ArduinoLEDMatrix &matrix)
{
    matrix.begin();

    matrix.beginDraw();
    matrix.stroke(0xFFFFFFFF);
    const char text[] = "WS";
    matrix.textFont(Font_4x6);
    matrix.beginText(0, 1, 0xFFFFFF);
    matrix.println(text);
    matrix.endText();

    matrix.endDraw();
}

void print_on_matrix(ArduinoLEDMatrix &matrix)
{
    matrix.beginDraw();

    matrix.stroke(0xFFFFFFFF);
    matrix.textScrollSpeed(50);

    const char text[] = "    Weather station    ";
    matrix.textFont(Font_5x7);
    matrix.beginText(0, 1, 0xFFFFFF);
    matrix.println(text);
    matrix.endText(SCROLL_LEFT);

    matrix.endDraw();
}