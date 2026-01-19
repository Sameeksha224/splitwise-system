#pragma once
#include "../services/UserService.h"
#include "../services/GroupService.h"
#include "../services/ExpenseService.h"
#include "../services/SettlementService.h"

class SplitwiseController {
public:
    UserService userService;
    GroupService groupService;
    BalanceSheet balanceSheet;
    ExpenseService expenseService;
    SettlementService settlementService;

    SplitwiseController()
        : expenseService(balanceSheet),
          settlementService(balanceSheet) {}
};
