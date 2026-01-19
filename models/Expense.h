#pragma once
#include <string>
#include <vector>
#include "ExpenseSplit.h"
#include "SplitType.h"

class Expense {
public:
    std::string expenseId;
    std::string groupId;
    std::string paidBy;
    double totalAmount;
    SplitType splitType;
    std::vector<ExpenseSplit> splits;

    Expense(const std::string& id,
            const std::string& groupId,
            const std::string& paidBy,
            double amount,
            SplitType type)
        : expenseId(id),
          groupId(groupId),
          paidBy(paidBy),
          totalAmount(amount),
          splitType(type) {}
};
