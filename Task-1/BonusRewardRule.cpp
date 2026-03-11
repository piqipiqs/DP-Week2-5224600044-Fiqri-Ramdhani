#include "BonusRewardRule.h"

int BonusRewardRule::computeReward(int round, int baseScore) {
    if (round % 2 == 0) {
        return baseScore + 10;
    }
    return baseScore + 2;
}