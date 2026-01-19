#pragma once
#include <vector>
#include "../models/Expense.h"
#include "BalanceSheet.h"

class ExpenseService {
private:
    BalanceSheet& balanceSheet;

public:
    explicit ExpenseService(BalanceSheet& bs)
        : balanceSheet(bs) {}

    void addExpense(const Expense& expense,
                    const std::vector<std::string>& participants) {

        int n = participants.size();
        if (expense.splitType == SplitType::EQUAL) {
            double share = expense.totalAmount / n;
            for (const auto& user : participants) {
                if (user != expense.paidBy) {
                    balanceSheet.addBalance(user, expense.paidBy, share);
                }
            }
        } else {
            for (const auto& split : expense.splits) {
                if (split.userId != expense.paidBy) {
                    balanceSheet.addBalance(
                        split.userId,
                        expense.paidBy,
                        split.amount
                    );
                }
            }
        }
    }
};
