#include "Account_Util.h"

void display(const std::vector<Account *> &accounts) {
    for (const Account *account : accounts)
        std::cout << *account << '\n';
}

void deposit(std::vector<Account *> &accounts, double amount) {
    for (Account *account : accounts) {
        const bool deposited = account->deposit(amount);
        std::cout << (deposited ? "Deposited: " : "Deposit declined: ") << *account << '\n';
    }
}

void withdraw(std::vector<Account *> &accounts, double amount) {
    for (Account *account : accounts) {
        const bool withdrawn = account->withdraw(amount);
        std::cout << (withdrawn ? "Withdrew: " : "Withdrawal declined: ") << *account << '\n';
    }
}
