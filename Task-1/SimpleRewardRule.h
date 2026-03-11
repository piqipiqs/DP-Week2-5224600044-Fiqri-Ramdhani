#ifndef SIMPLE_REWARD_RULE_H
#define SIMPLE_REWARD_RULE_H

#include "IRewardRule.h"

class SimpleRewardRule : public IRewardRule {
public:
    int computeReward(int round, int baseScore) override;
};

#endif