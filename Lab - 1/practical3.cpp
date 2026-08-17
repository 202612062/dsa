// concepts of encapsulation and abstraction in C++ using a Bank Account example.

#include <iostream>

class BankAccount
{
    // only accessible within the class
private:
    long int balance;

    // public constructure and methods
public:
    BankAccount(long int initial_balance)
    {
        balance = initial_balance;
    }

    void deposite(long int amount)
    {
        balance += amount;
        std::cout << "Amount deposited: " << amount << std::endl;
    }

    void withdraw(long int amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            std::cout << "Amount withdrawn: " << amount << std::endl;
        }
        else
        {
            std::cout << "Insufficient Balance..!!" << std::endl;
        }
    }

    long int get_balance()
    {
        return balance;
    }
};

int main()
{
    BankAccount account(1000000); // instance of bank account with the initial balance

    account.deposite(500000);

    account.withdraw(200000);

    std::cout << "Current Balance: " << account.get_balance() << std::endl;

    return 0;
}