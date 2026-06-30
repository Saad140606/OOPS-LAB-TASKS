#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    void setBalance(double b)
    {
        if (b >= 0)
        {
            balance = b;
        }
    }

    double getBalance()
    {
        return balance;
    }
};

int main()
{

    BankAccount account;
    double amount;

    cout << "Enter balance amount: ";
    cin >> amount;
    account.setBalance(amount);
    cout << endl;
    cout << "Current Balance: " << account.getBalance() << endl;
    return 0;
}
