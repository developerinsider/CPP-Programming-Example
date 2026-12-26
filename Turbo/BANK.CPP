#include <iostream.h>
#include <conio.h>

class Account
{
private:
    double balance;

public:
    Account()
    {
        balance = 0;
    }

    void deposit(double amount)
    {
        balance += amount;
    }

    int withdraw(double amount)
    {
        if (amount > balance)
        {
            return 0;
        }
        balance -= amount;
        return 1;
    }

    double getBalance() const
    {
        return balance;
    }
};

int main()
{
    clrscr();
    Account account;
    int choice;
    double amount;

    cout << "1 deposit, 2 withdraw, 3 balance, 0 end" << endl;
    do
    {
        cout << "Your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Amount: ";
            cin >> amount;
            account.deposit(amount);
        }
        else if (choice == 2)
        {
            cout << "Amount: ";
            cin >> amount;
            if (!account.withdraw(amount))
            {
                cout << "There is not enough money." << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Balance: " << account.getBalance();
            cout << endl;
        }
    }
    while (choice != 0);
    getch();
    return 0;
}

/*
Output

1 deposit, 2 withdraw, 3 balance, 0 end
Your choice: 1
Amount: 500
Your choice: 2
Amount: 120
Your choice: 2
Amount: 900
There is not enough money.
Your choice: 3
Balance: 380
Your choice: 0
*/
