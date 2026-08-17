/*
Demonstrate the concept of polymorphism in C++ using an example of different payment
methods. Implement functions UPI(), CreditCard(), and NetBanking() to represent different
payment modes
*/

#include <iostream>

// parent class
class Payment
{
public:
    virtual void pay() = 0;
};

// child class of Payment
class UPI : public Payment
{
public:
    void pay() override // method override 
    {
        std::cout << "Payment made using UPI..!!" << std::endl;
    }
};

// child class of Payment
class CreditCard : public Payment
{
public:
    void pay() override // method override 
    {
        std::cout << "Payment made using Credit Card..!!" << std::endl;
    }
};

// child class of Payment
class NetBanking : public Payment
{
public:
    void pay() override
    {
        std::cout << "Payment made using Netbanking..!!" << std::endl;
    }
};

int main()
{
    Payment *payment; // pointer of parent class

    UPI upi;               // instance for upi payment
    CreditCard creditCard; // instance for credit card payment
    NetBanking netBanking; // instance for netbanking payment

    payment = &upi;
    payment->pay();

    payment = &creditCard;
    payment->pay();

    payment = &netBanking;
    payment->pay();

    return 0;
}