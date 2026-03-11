#include <iostream>
#include <ctime>
#include <cstdlib>

#include "RunSession.h"
#include "RandomInputGenerator.h"
#include "SimpleScoringRule.h"
#include "BonusRewardRule.h"
#include "ShopSystem.h"

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    RandomInputGenerator inputGenerator;
    SimpleScoringRule scoringRule;
    BonusRewardRule rewardRule;
    ShopSystem shopSystem;

    RunSession session(inputGenerator, scoringRule, rewardRule, shopSystem);
    session.startRun();

    return 0;
}