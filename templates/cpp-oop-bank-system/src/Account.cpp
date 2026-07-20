#include "Account.hpp"

namespace Banking {

Account::Account(const std::string& accNum, const std::string& owner, double initialBalance)
    : accountNumber(accNum), ownerName(owner), balance(initialBalance) {}

void Account::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
        std::cout << "[+] Deposited $" << amount << " into account " << accountNumber << "\n";
    }
}

bool Account::withdraw(double amount) {
    if (amount > 0 && balance >= amount) {
        balance -= amount;
        std::cout << "[-] Withdrew $" << amount << " from account " << accountNumber << "\n";
        return true;
    }
    std::cout << "[!] Insufficient funds or invalid amount for account " << accountNumber << "\n";
    return false;
}

std::string Account::getAccountNumber() const { return accountNumber; }
std::string Account::getOwnerName() const { return ownerName; }
double Account::getBalance() const { return balance; }

void Account::printSummary() const {
    std::cout << "Account: " << accountNumber 
              << " | Owner: " << ownerName 
              << " | Balance: $" << balance << "\n";
}

} // namespace Banking
