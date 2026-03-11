#ifndef IINPUT_GENERATOR_H
#define IINPUT_GENERATOR_H

#include "TurnInput.h"

class IInputGenerator {
public:
    virtual TurnInput generateInput(int round) = 0;
    virtual ~IInputGenerator() = default;
};

#endif