#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>
#include <vector>

class Account {
private:
    int teller_branch_code;
    std::string pin;

public:
    Account();

    int getBranchCode() const;
    std::string getPin() const;
    void AccRegistration();
};

class SavingAccount : public Account {
public:
    void Savings();
};

class ChequeAccount : public Account {
public:
    void Cheque();
};

class FixedDepositAccount : public Account {
public:
    void FixedDeposit();
};

class StudentAccount : public Account {
public:
    void Student();
};

class Bank : public SavingAccount, public ChequeAccount,
             public FixedDepositAccount, public StudentAccount {
public:
    void AccountType();
};

#endif // ACCOUNT_H
