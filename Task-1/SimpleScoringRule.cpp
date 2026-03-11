#include "SimpleScoringRule.h"

int SimpleScoringRule::computeBaseScore(const TurnInput& input) {
    return input.cardValue * 10 + input.comboBonus * 5;
}