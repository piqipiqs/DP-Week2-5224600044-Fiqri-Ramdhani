#ifndef FIXED_INPUT_GENERATOR_H
#define FIXED_INPUT_GENERATOR_H

#include "IInputGenerator.h"

class FixedInputGenerator : public IInputGenerator {
public:
    TurnInput generateInput(int round) override;
};

#endif