#include <iomanip>
#include "Account_Util.h"
#include "Checking_Account.h"
#include "Savings_Account.h"
#include "Trust_Account.h"

int main() {
    Checking_Account checking{"Checking", 1000};
    Savings_Account savings{"Savings", 1000, 5};
    Trust_Account trust{"Trust", 1000, 5};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << checking << '\n'; // Local object.
    std::vector<Account *> accounts{&checking, &savings, &trust};
    display(accounts);
    deposit(accounts, 100);
    withdraw(accounts, 100);
    withdraw(accounts, 500); // The trust account declines this withdrawal.
}
