#ifndef DATAS_H
#define DATAS_H
#include <string>
#include <sstream>

class SensorData
{
protected:
    float value; // Changé de int à float pour supporter la température/humidité
    std::string unit;
    std::string description;

public:
    SensorData(float v, std::string u, std::string d)
    {
        value = v;
        unit = u;
        description = d;
    }

    void set_value(float v)
    {
        this->value = v;
    }

    float get_value()
    {
        return this->value;
    }
    std::string get_unit()
    {
        return this->unit;
    }
    std::string get_description()
    {
        return this->description;
    }

    std::string print()
    {
        std::ostringstream oss;
        oss << description << "\n"
            << "     " << value << unit << "\n";
        std::string var = oss.str();
        return var;
    }
};
#endif