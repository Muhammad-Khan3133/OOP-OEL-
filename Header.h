#include <iostream>
using namespace std;

class BankAccount
{
protected:
    int accountNumber;
    string accountName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal);
    virtual ~BankAccount();
    void deposit(double amount);
    void setAccountNumber(int accNo);
    void setAccountName(string name);
    void setBalance(double bal);
    int getAccountNumber();
    string getAccountName();
    double getBalance();
    virtual bool withdraw(double amount) = 0;
};

class SavingsAccount : public BankAccount
{
private:
    double minimumBalance;

public:
    SavingsAccount(int accNo, string name, double bal, double minBal);
    void setMinimumBalance(double minBal);
    double getMinimumBalance();
    bool withdraw(double amount);
};

class StudentSavingsAccount : public SavingsAccount
{
private:
    int withdrawalLimit;
    int withdrawalsMade;

public:
    StudentSavingsAccount(int accNo, string name, double bal, double minBal, int limit);

    void setWithdrawalLimit(int limit);
    int getWithdrawalLimit();
    int getWithdrawalsMade();

    void resetWithdrawals();

    bool withdraw(double amount);
};

BankAccount::BankAccount(int accNo, string name, double bal)
{
    accountNumber = accNo;
    accountName = name;
    balance = bal;
}
BankAccount::~BankAccount()
{
}
void BankAccount::deposit(double amount)
{   
    balance += amount;
}
void BankAccount::setAccountNumber(int accNo)
{    
    accountNumber = accNo;
}      
void BankAccount::setAccountName(string name)
{    
    accountName = name;
}
void BankAccount::setBalance(double bal)
{    
    balance = bal;
}
int BankAccount::getAccountNumber()     
{    
    return accountNumber;
}
string BankAccount::getAccountName()
{    
    return accountName;
}
double BankAccount::getBalance()
{    
    return balance; 
}

SavingsAccount::SavingsAccount(int accNo, string name, double bal, double minBal)
    : BankAccount(accNo, name, bal)
{
    minimumBalance = minBal;
}
void SavingsAccount::setMinimumBalance(double minBal)
{
    minimumBalance = minBal;
}
double SavingsAccount::getMinimumBalance()
{
    return minimumBalance;
}
bool SavingsAccount::withdraw(double amount)
{
    if (amount > 0 && balance - amount >= minimumBalance)
    {
        balance -= amount;
        return true;
    }
    return false;
}

StudentSavingsAccount::StudentSavingsAccount(int accNo, string name, double bal, double minBal, int limit) : SavingsAccount(accNo, name, bal, minBal)
{
    withdrawalLimit = limit;
    withdrawalsMade = 0;
}
void StudentSavingsAccount::setWithdrawalLimit(int limit)
{
    withdrawalLimit = limit;
}
int StudentSavingsAccount::getWithdrawalLimit()
{
    return withdrawalLimit;
}
int StudentSavingsAccount::getWithdrawalsMade()
{
    return withdrawalsMade;
}
void StudentSavingsAccount::resetWithdrawals()
{
    withdrawalsMade = 0;
}
bool StudentSavingsAccount::withdraw(double amount)
{
    if (withdrawalsMade >= withdrawalLimit)
    {
        return false;
    }
    if (SavingsAccount::withdraw(amount))
    {
        withdrawalsMade++;
        return true;
    }
    return false;
}