#ifndef RUN_SESSION_H
#define RUN_SESSION_H

#include "IInputGenerator.h"
#include "IScoringRule.h"
#include "IRewardRule.h"
#include "ShopSystem.h"

class RunSession {
private:
    IInputGenerator& inputGenerator;
    IScoringRule& scoringRule;
    IRewardRule& rewardRule;
    ShopSystem& shopSystem;
    int money;

public:
    RunSession(
        IInputGenerator& inputGenerator,
        IScoringRule& scoringRule,
        IRewardRule& rewardRule,
        ShopSystem& shopSystem
    );

    void startRun();
};

#endif