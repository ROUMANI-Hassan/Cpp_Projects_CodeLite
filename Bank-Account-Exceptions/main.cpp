#include <iostream>
#include "Checking_Account.h"
#include "InsufficientFundsException.h"

int main() {
    try {
        Checking_Account invalid{"Invalid", -10};
    } catch (const IllegalBalanceException &error) {
        std::cout << error.what() << '\n';
    }

    Checking_Account account{"Checking", 100};
    account.withdraw(25);
    std::cout << account << '\n';

    try {
        account.withdraw(100);
    } catch (const InsufficientFundsException &error) {
        std::cout << error.what() << '\n';
    }
    std::cout << account << '\n';
}
