#pragma once
#include <unordered_map>
#include <string>
#include <stdexcept>
#include <algorithm>

class BalanceSheet {
private:
    std::unordered_map<std::string,
        std::unordered_map<std::string, double>> balances;

public:
    void addBalance(const std::string& from,
                    const std::string& to,
                    double amount) {
        if (from == to) return;

        balances[from][to] += amount;

        if (balances[to][from] > 0) {
            double net = std::min(balances[from][to], balances[to][from]);
            balances[from][to] -= net;
            balances[to][from] -= net;
        }
    }

    void settle(const std::string& from,
                const std::string& to,
                double amount) {
        if (balances[from][to] < amount)
            throw std::runtime_error("Settlement exceeds owed amount");

        balances[from][to] -= amount;
    }

    std::unordered_map<std::string, double>
    getUserBalances(const std::string& user) {
        return balances[user];
    }
};
