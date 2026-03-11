#ifndef ISCoring_RULE_H
#define ISCoring_RULE_H

#include "TurnInput.h"

class IScoringRule {
public:
    virtual int computeBaseScore(const TurnInput& input) = 0;
    virtual ~IScoringRule() = default;
};

#endif