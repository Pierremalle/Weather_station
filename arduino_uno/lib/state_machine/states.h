#ifndef STATES_H
#define STATES_H
#include <Arduino.h>
#include <vector>
#include "../sensors/data.h"

class Context;

class State
{
protected:
    Context *context;

public:
    // Implémentation inline du destructeur virtuel pour éviter l'erreur de liaison
    virtual ~State() {}

    void set_context(Context *context)
    {
        this->context = context;
    }

    virtual void run() = 0; // Rend la méthode purement virtuelle par sécurité
};

class Context
{
private:
    State *state;
    std::vector<SensorData> datas;

public:
    using iterator = typename std::vector<SensorData>::iterator;
    using const_iterator = typename std::vector<SensorData>::const_iterator;

    iterator begin() { return datas.begin(); }
    iterator end() { return datas.end(); }

    const_iterator begin() const { return datas.begin(); }
    const_iterator end() const { return datas.end(); }

    const_iterator cbegin() const { return datas.cbegin(); }
    const_iterator cend() const { return datas.cend(); }

    void add(const SensorData &element) { datas.push_back(element); }
    void add(SensorData &&element) { datas.push_back(std::move(element)); }
    void remove(const_iterator pos) { datas.erase(pos); }

    const SensorData &at(size_t index) const { return datas.at(index); }
    size_t size() const { return datas.size(); }
    bool empty() const { return datas.empty(); }

    Context(State *initial_state) : state(nullptr)
    {
        this->TransitionTo(initial_state);
    }

    ~Context()
    {
        delete state;
    }

    void TransitionTo(State *state)
    {
        Serial.println("Context transition");
        if (this->state != nullptr)
        {
            delete this->state;
        }
        this->state = state;
        this->state->set_context(this);
    }

    void run()
    {
        this->state->run();
    }
};
#endif