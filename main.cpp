#include <iostream>
#include "controllers/SplitwiseController.h"
#include "models/Expense.h"

int main() {
    SplitwiseController controller;

    controller.userService.createUser("A", "Alice");
    controller.userService.createUser("B", "Bob");
    controller.userService.createUser("C", "Charlie");

    controller.groupService.createGroup("G1", "Trip");
    controller.groupService.addUserToGroup("G1", "A");
    controller.groupService.addUserToGroup("G1", "B");
    controller.groupService.addUserToGroup("G1", "C");

    Expense expense("E1", "G1", "A", 300, SplitType::EQUAL);
    controller.expenseService.addExpense(expense, {"A", "B", "C"});

    auto balances = controller.balanceSheet.getUserBalances("B");
    std::cout << "B owes A: " << balances["A"] << std::endl;

    controller.settlementService.settle("B", "A", 100);

    std::cout << "After settlement, B owes A: "
              << controller.balanceSheet.getUserBalances("B")["A"]
              << std::endl;

    return 0;
}
