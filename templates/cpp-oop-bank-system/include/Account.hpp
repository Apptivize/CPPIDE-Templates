#ifndef ACCOUNT_HPP
#ifndef ACCOUNT_HPP
#define ACCOUNT_HPP

#include <string>
#include <iostream>

namespace Banking {

class Account {
private:
    std::string accountNumber;
    std::string ownerName;
    double balance;

public:
    Account(const std::string& accNum, const std::string& owner, double initialBalance);

    void deposit(double amount);
    bool withdraw(double amount);
    
    // Getters
    std::string getAccountNumber() const;
    std::string getOwnerName() const;
    double getBalance() const;

    void printSummary() const;
};

} // namespace Banking

#endif // ACCOUNT_HPP
