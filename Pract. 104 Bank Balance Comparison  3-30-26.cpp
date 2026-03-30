#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    void setBalance(double amount)
    {
        balance = amount;
    }

    bool operator==(BankAccount second_account)
    {
        if (balance == second_account.balance)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    cout << "Bank Balance Comparison\n\n";

    BankAccount acc1;
    BankAccount acc2;

    double balance1 = 0.0;
    double balance2 = 0.0;

    cout << "Enter balance of Account 1: ";
    cin >> balance1;

    cout << "Enter balance of Account 2: ";
    cin >> balance2;
    cout << endl;

    acc1.setBalance(balance1);
    acc2.setBalance(balance2);

    if (acc1 == acc2)
    {
        cout << "Both accounts have the same balance." << endl;
    }
    else
    {
        cout << "The account balances are different." << endl;
    }

    return 0;
}