#include "RunSession.h"
#include <iostream>

RunSession::RunSession(
    IInputGenerator& inputGenerator,
    IScoringRule& scoringRule,
    IRewardRule& rewardRule,
    ShopSystem& shopSystem
) : inputGenerator(inputGenerator),
    scoringRule(scoringRule),
    rewardRule(rewardRule),
    shopSystem(shopSystem),
    money(0) {}

void RunSession::startRun() {
    std::cout << "=== RUN START ===\n";

    for (int round = 1; round <= 3; round++) {
        std::cout << "\n--- Round " << round << " ---\n";

        std::cout << "1. Generate input\n";
        TurnInput input = inputGenerator.generateInput(round);
        std::cout << "   Input: cardValue=" << input.cardValue
                  << ", comboBonus=" << input.comboBonus << "\n";

        std::cout << "2. Compute base score\n";
        int baseScore = scoringRule.computeBaseScore(input);
        std::cout << "   Base score: " << baseScore << "\n";

        std::cout << "3. Compute reward\n";
        int reward = rewardRule.computeReward(round, baseScore);
        std::cout << "   Reward: " << reward << "\n";

        std::cout << "4. Update money\n";
        money += reward;
        std::cout << "   Money now: " << money << "\n";

        std::cout << "5. Shop phase\n";
        shopSystem.showOffer(round, money);

        std::cout << "6. Advance round\n";
    }

    std::cout << "\n=== RUN END ===\n";
    std::cout << "Final money: " << money << "\n";
}