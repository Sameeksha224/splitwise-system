#pragma once
#include <string>
#include "BalanceSheet.h"

class SettlementService {
private:
    BalanceSheet& balanceSheet;

public:
    explicit SettlementService(BalanceSheet& bs)
        : balanceSheet(bs) {}

    void settle(const std::string& from,
                const std::string& to,
                double amount) {
        balanceSheet.settle(from, to, amount);
    }
};
