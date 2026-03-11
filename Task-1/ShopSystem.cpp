#include "ShopSystem.h"
#include <iostream>

void ShopSystem::showOffer(int round, int money) const {
    std::cout << "[Shop] Round " << round
              << " offer shown. Current money: " << money << "\n";
}