#include "RandomInputGenerator.h"
#include <cstdlib>

TurnInput RandomInputGenerator::generateInput(int round) {
    TurnInput input;
    input.cardValue = (std::rand() % 10) + 1;
    input.comboBonus = (std::rand() % 5) + round;
    return input;
}