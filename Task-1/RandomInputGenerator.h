#ifndef RANDOM_INPUT_GENERATOR_H
#define RANDOM_INPUT_GENERATOR_H

#include "IInputGenerator.h"

class RandomInputGenerator : public IInputGenerator {
public:
    TurnInput generateInput(int round) override;
};

#endif