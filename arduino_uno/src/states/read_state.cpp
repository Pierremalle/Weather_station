#include "../lib/state_machine/read_state.h"
#include "../lib/consts.h"
#include "../lib/sensors/data.h"
#include "../lib/utils.h"
#include <Arduino.h>

void print_on_matrix(ArduinoLEDMatrix &);
void color_led(int r, int g, int b);

void ReadState::run()
{
    print_on_matrix(matrix);
    color_led(0, 0, 0);
    float h = dht.readHumidity();
    float t = dht.readTemperature();

    if (this->context->size() == 0)
    {
        this->context->add(SensorData(h, "%\t", "Humidité de l'air :"));
        this->context->add(SensorData(t, "°C", "Température :"));
    }
    else
    {
        for (auto iter = this->context->begin(); iter != this->context->end(); iter++)
        {
            if (iter->get_unit() == "%\t")
            {
                iter->set_value(h);
            }
            else if (iter->get_unit() == "°C")
            {
                iter->set_value(t);
            }
        }
    }

    if (isnan(h) || isnan(t))
    {
        Serial.println("Erreur lors de la lecture du capteur");
        return;
    }
    this->display();
    delay(2000);
}

void ReadState::display()
{
    Serial.println("-----------------------------------------------------------");
    for (auto iter = this->context->begin(); iter != this->context->end(); iter++)
    {
        Serial.print(arduino::String(iter->print().c_str()));
    }
    Serial.println("-----------------------------------------------------------");
    Serial.println(" ");
}