#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string holderName;
    double balance;

public:
 
    BankAccount(string name, double initialBalance)
    {
        cout << "Constructor called for BankAccount" << endl;

        if (initialBalance < 0)
        {
            throw "Invalid account creation: Negative balance"; 
        }

        holderName = name;
        balance = initialBalance;
    }

    void withdraw(double amount)
    {
        if (amount > balance)
        {
            throw "Withdrawal failed: Insufficient balance";
        }

        balance -= amount;
        cout << "Withdrawal successful. Remaining balance: "
            << balance << endl;
    }

    ~BankAccount()
    {
        cout << "Destructor called for BankAccount of "
            << holderName << endl;
    }
};

int main()
{
    BankAccount* acc = nullptr;

    try
    {
        
        acc = new BankAccount("Ali", 5000);

        // Valid withdrawal
        acc->withdraw(2000);

        // Invalid withdrawal
        acc->withdraw(4000);
    }
    catch (const char* error)
    {
        cout << "Exception caught in main: " << error << endl;
    }

    // Safe cleanup
    delete acc;
    acc = nullptr;

    cout << "Program continues normally." << endl;

    // Test constructor exception
    try
    {
        BankAccount* acc2 = new BankAccount("Ammar Gill", -1000);
        delete acc2;
    }
    catch (const char* error)
    {
        cout << "Exception caught in main: " << error << endl;
    }

    return 0;
}
