#ifndef IREWARD_RULE_H
#define IREWARD_RULE_H

class IRewardRule {
public:
    virtual int computeReward(int round, int baseScore) = 0;
    virtual ~IRewardRule() = default;
};

#endif