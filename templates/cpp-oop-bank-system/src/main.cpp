#include "Account.hpp"
#include <vector>

/**
 * Project: ${PROJECT_NAME}
 * Architecture: Modular OOP (Header/Source separation)
 * Author: ${AUTHOR}
 */

int main() {
    std::cout << "=========================================\n";
    std::cout << " Bank Management System - " << "${PROJECT_NAME}" << "\n";
    std::cout << "=========================================\n\n";

    Banking::Account acc1("ACC-1001", "Alice Johnson", 1500.00);
    Banking::Account acc2("ACC-1002", "Bob Smith", 750.50);

    acc1.printSummary();
    acc2.printSummary();

    std::cout << "\nPerforming Transactions:\n";
    acc1.deposit(500.00);
    acc2.withdraw(200.00);

    std::cout << "\nUpdated Accounts:\n";
    acc1.printSummary();
    acc2.printSummary();

    return 0;
}
