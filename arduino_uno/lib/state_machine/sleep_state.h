#ifndef SLEEP_STATE_H
#define SLEEP_STATE_H
#include <vector>

#include "states.h"
#include "../sensors/data.h"

class SleepState : public State
{
public:
    virtual ~SleepState();

    void run();

    void display();
};
#endif