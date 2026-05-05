#include <iostream>
#include "Header.h"
using namespace std;
int main()
{
    int accNo;
    string name;
    double balance, minBalance;
    int limit;

    cout << "Enter Account Number: ";
    cin >> accNo;
    cout << "Enter Account Name: ";
    cin >> name;
    cout << "Enter Initial Balance: ";
    cin >> balance;
    cout << "Enter Minimum Balance: ";
    cin >> minBalance;
    cout << "Enter Withdrawals Limit: ";
    cin >> limit;
    StudentSavingsAccount acc1(accNo, name, balance, minBalance, limit);
    BankAccount* ptr = &acc1;
    int choice;
    double amount;
    do
    {
        cout << endl;
        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Show Details" << endl;
        cout << "4. Withdraw using Base Pointer (Polymorphism)" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            acc1.deposit(amount);
            cout << "Deposit successful" << endl;
            break;
        case 2:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (acc1.withdraw(amount))
                cout << "Withdrawal successful" << endl;
            else
                cout << "Withdrawal failed" << endl;
            break;
        case 3:
            cout << endl;
            cout << "Account Details: " << endl;
            cout << "Account Number: " << acc1.getAccountNumber() << endl;
            cout << "Account Name: " << acc1.getAccountName() << endl;
            cout << "Balance: " << acc1.getBalance() << endl;
            cout << "Withdrawals used: " << acc1.getWithdrawalsMade() << endl;
            break;
        case 4:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (ptr->withdraw(amount))
                cout << "Withdrawal successful (via base pointer)" << endl;
            else
                cout << "Withdrawal failed (via base pointer)" << endl;

            cout << "Updated Balance: " << ptr->getBalance() << endl;
            break;
        case 5:
            cout << "Exiting program" << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
        }

    } while (choice != 5);

    return 0;
}