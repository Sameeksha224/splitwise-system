#pragma once
#include <string>

class ExpenseSplit {
public:
    std::string userId;
    double amount;

    ExpenseSplit(const std::string& userId, double amount)
        : userId(userId), amount(amount) {}
};
