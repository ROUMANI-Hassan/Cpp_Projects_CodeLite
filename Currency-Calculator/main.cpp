/*
	For this program I will be using US dollars and cents.
	
    Write a program that asks the user to enter the following:
	An integer representing the number of cents 
    	
	You may assume that the number of cents entered is greater than or equal to zero
    
	The program should then display how to provide that change to the user.
	
	In the US:
		1 dollar is 100 cents
		1 quarter is 25 cents
		1 dime is 10 cents
		1 nickel is 5 cents, and
		1 penny is 1 cent.
		
	Here is a sample run:
	
	Enter an amount in cents :  92
	
	You can provide this change as follows:
	dollars    : 0
	quarters : 3
	dimes     : 1
	nickels   : 1
	pennies  : 2
	
	Feel free to use your own currency system.
	Also, think of how you might solve the problem using the modulo operator.

	Have fun and test your program!!

*/
#include <iostream>

using namespace std;

int main() {
    long long euro_cents {};
    long long lira {};

    cout << "Enter an amount in euro cents: ";
    cin >> euro_cents;

    cout << "Enter an amount in Lebanese pounds: ";
    cin >> lira;

    cout << "\nEuro change\n";

    cout << "2 euro   : " << euro_cents / 200 << '\n';
    euro_cents %= 200;

    cout << "1 euro   : " << euro_cents / 100 << '\n';
    euro_cents %= 100;

    cout << "50 cents : " << euro_cents / 50 << '\n';
    euro_cents %= 50;

    cout << "20 cents : " << euro_cents / 20 << '\n';
    euro_cents %= 20;

    cout << "10 cents : " << euro_cents / 10 << '\n';
    euro_cents %= 10;

    cout << "5 cents  : " << euro_cents / 5 << '\n';
    euro_cents %= 5;

    cout << "2 cents  : " << euro_cents / 2 << '\n';
    euro_cents %= 2;

    cout << "1 cent   : " << euro_cents << '\n';

    cout << "\nLebanese pound change\n";

    cout << "100,000 LBP : " << lira / 100000 << '\n';
    lira %= 100000;

    cout << "50,000 LBP  : " << lira / 50000 << '\n';
    lira %= 50000;

    cout << "20,000 LBP  : " << lira / 20000 << '\n';
    lira %= 20000;

    cout << "10,000 LBP  : " << lira / 10000 << '\n';
    lira %= 10000;

    cout << "5,000 LBP   : " << lira / 5000 << '\n';
    lira %= 5000;

    cout << "1,000 LBP   : " << lira / 1000 << '\n';
    lira %= 1000;

    cout << "Remaining   : " << lira << " LBP\n";

    return 0;
}