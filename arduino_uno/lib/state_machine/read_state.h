#ifndef READ_STATE_H
#define READ_STATE_H

#include <vector>
#include "states.h"
#include "../sensors/data.h"

class ReadState : public State
{
public:
    virtual ~ReadState() {}

    void run() override;
    void display();
};

#endif