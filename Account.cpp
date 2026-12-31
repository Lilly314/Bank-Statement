#include "account.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Account class implementation
Account::Account() {
    teller_branch_code = 0;
    pin = "";
}

int Account::getBranchCode() const {
    return teller_branch_code;
}

string Account::getPin() const {
    return pin;
}

void Account::AccRegistration() {
    string name, surname, id, contact_no, address;
    int AccNo, day, month, year;

    cout << "\n====== Customer Registration ======\n";
    cout << "Account Number:";
    cin >> AccNo;

    cout << "Enter customer's name:" << endl;
    cin >> name;
    cout << "Enter customer's surname:" << endl;
    cin >> surname;
    string fullname = name + " " + surname;
    cout << "Fullname:" << fullname << endl;
    cout << endl;

    cout << "South African ID number:";
    cin >> id;
    if (id.length() == 13) {
        cout << "Valid ID number\n";
    }
    else {
        cout << "Invalid ID number\n";
        cout << "ID number can only have 13 numbers\n";
        exit(0);
    }

    cout << "Contact number: +27 ";
    cin >> contact_no;
    if (contact_no.length() == 10) {
        cout << "Valid contact number\n";
    }
    else {
        cout << "Invalid number\n";
        cout << "Contact number can only have 10 digits\n";
        exit(0);
    }
    cout << endl;

    cout << "Email Address:" << name + "" + surname << "@gmail.com\n";
    cout << endl;
    cout << "************************\n";
    cout << "What day were you born in:";
    cin >> day;
    cout << "What month were you born in:";
    cin >> month;
    cout << "What year were you born in:";
    cin >> year;
    cout << "Date of Birth:(" << day << "/" << month << "/" << year << ")\n";
    cout << "************************\n";

    cin.ignore();
    cout << "Physical Address:";
    getline(cin, address);
}

// SavingAccount implementation
void SavingAccount::Savings() {
    double interest_rate = 5.0;
    int months = 8;
    string card_no, expiry, cvc, pin;
    int amount, option, AccNo;
    double balance = 50000.91;
    string teller_branch = "TOO1";

    cout << "\n==== Savings Account ====\n";
    cout << "Account number:";
    cin >> AccNo;
    cout << endl;
    cout << "Teller Branch code:";
    cin >> teller_branch;
    if (teller_branch == "TOO1") {
        cout << "Valid teller branch code" << endl;
    }
    else {
        cout << "This does not correspond with the teller branch code" << endl;
    }
    cout << endl;
    cout << "Amount: R";
    cin >> amount;

    double interest = amount * (interest_rate / 100.0) * (months / 12.0);
    double total_amount = amount + interest;
    cout << "Total Balance with interest after 8 months: R" << total_amount;
    cout << endl << endl;

    cout << "1.Withdraw\n2.Transfer" << endl;
    cin >> option;
    cout << "Balance: R" << balance << endl;

    if (option == 1) {
        balance -= amount;
        cout << "New Balance: R" << balance << "\n";
        cout << "Money withdrawn successfully\n";
        cout << endl;
    }
    else if (option == 2) {
        balance -= amount;
        cout << "New Balance: R" << balance << "\n";
        cout << "Money transferred successfully" << endl;
    }
    else {
        cout << "Invalid option selected" << endl;
    }

    for (int i = 1; i <= 3; i++) {
        int deposit = 0;
        cout << "Deposit Amount " << i << ": R";
        cin >> deposit;

        if (deposit >= 100) {
            cout << "Initial Deposit Amount " << i << ": R" << deposit << endl;
            cout << "Deposited successfully\n";
            double total_balance = balance += deposit;
            cout << "Balance: R" << total_balance << endl;
        }
        else {
            cout << "Deposit unsuccessful\n";
            cout << "Deposit must be at least R100 and above" << endl;
        }
    }
    cout << "\n********************\n";
    cout << "Debit Card";
    cout << "\n********************\n";

    cout << "Card Number:";
    cin >> card_no;
    if (card_no.length() == 16) {
        cout << "Valid card number\n";
    }
    else {
        cout << "Invalid Input!\n";
        cout << "You must enter 16 digit numbers" << endl;
    }

    cout << "Expiry Date:";
    cin >> expiry;

    cout << "CVV/CVC:";
    cin >> cvc;
    if (cvc.length() == 3) {
        cout << "Valid CVC\n";
    }
    else {
        cout << "Invalid Input!\n";
        cout << "You must enter 3-digit numbers" << endl;
    }

    for (int i = 1; i <= 3; i++) {
        cout << "PIN:" << i;
        cin >> pin;
        if (pin.length() == 4) {
            cout << "Valid PIN\n";
        }
        else {
            cout << "Invalid Input!" << endl;
            cout << "You must enter 4-digit for the pin" << endl;
        }
    }
}

// ChequeAccount implementation
void ChequeAccount::Cheque() {
    int amount, option, AccNo;
    double balance = 50000.91;
    double overdraft;
    double interest_rate = 5.0;
    int months = 6;
    string teller_branch = "TOO1", pin;

    cout << "\n===== Cheque Account ====\n";
    cout << "Account number:";
    cin >> AccNo;
    cout << endl;

    cout << "Teller Branch code:";
    cin >> teller_branch;
    if (teller_branch == "TOO1") {
        cout << "Valid teller branch code" << endl;
    }
    else {
        cout << "This does not correspond with the teller branch code" << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++) {
        cout << "PIN:" << i;
        cin >> pin;
        if (pin.length() == 4) {
            cout << "Valid PIN\n";
        }
        else {
            cout << "Invalid Input!" << endl;
            cout << "You must enter 4-digit for the pin" << endl;
        }
    }
    cout << endl;

    cout << "1.Withdraw\n2.Transfer" << endl;
    cin >> option;
    cout << "Balance: R" << balance << endl;

    cout << "Amount: R";
    cin >> amount;

    if (option == 1) {
        balance -= amount;
        cout << "Balance: R" << balance << endl;
        cout << "Money withdrawn successfully\n";
    }
    else if (option == 2) {
        balance -= amount;
        cout << "New Balance: R" << balance << endl;
        cout << "Money transferred successfully" << endl;
    }
    else {
        cout << "Invalid option selected" << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++) {
        int deposit = 0;
        cout << "Deposit Amount " << i << ": R";
        cin >> deposit;

        if (deposit >= 150) {
            cout << "Initial Deposit Amount " << i << ": R" << deposit << endl;
            cout << "Deposited successfully\n";
            double total_balance = balance += deposit;
            cout << "Balance: R" << total_balance << endl;
        }
        else {
            cout << "Deposit unsuccessful\n";
            cout << "Deposit must be at least R150 and above" << endl;
        }
    }
    cout << endl;
    cout << "Overdraft Amount: R";
    cin >> overdraft;
    double interest = overdraft * (interest_rate / 100.0) * (months / 12.0);
    double total_overdraft = overdraft + interest;
    cout << "Total Overdraft Amount: R" << total_overdraft;
    cout << endl;
}

// FixedDepositAccount implementation
void FixedDepositAccount::FixedDeposit() {
    int days, option, AccNo;
    double amount, balance = 50000.91;
    double interest_rate = 8.0;
    int months = 8;
    string teller_branch = "TOO1", pin;

    cout << "\n==== Fixed Deposit ====\n";
    cout << "Account number:";
    cin >> AccNo;
    cout << endl;
    cout << "Teller Branch code:";
    cin >> teller_branch;
    if (teller_branch == "TOO1") {
        cout << "Valid teller branch code" << endl;
    }
    else {
        cout << "This does not correspond with the teller branch code" << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++) {
        cout << "PIN:" << i;
        cin >> pin;
        if (pin.length() == 4) {
            cout << "Valid PIN\n";
        }
        else {
            cout << "Invalid Input!" << endl;
            cout << "You must enter 4-digit for the pin" << endl;
        }
    }
    cout << endl;
    cout << "Amount: R";
    cin >> amount;

    double interest = amount * (interest_rate / 100.0) * (months / 12.0);
    double total_amount = amount + interest;
    cout << "Total Balance with interest: R" << total_amount;
    cout << endl;

    cout << "In how many days you would like to withdraw?:";
    cin >> days;
    if (days < 30) {
        cout << "You can only withdraw after 30 days" << endl;
    }
    else {
        cout << "You can make the withdrawals!" << endl;
    }

    cout << "1.Withdraw\n2.Transfer" << endl;
    cin >> option;

    cout << "Balance: R" << balance << endl;
    cout << "Amount: R";
    cin >> amount;

    if (option == 1) {
        balance -= amount;
        cout << "Balance: R" << balance << endl;
        cout << "Money withdrawn successfully\n";
    }
    else if (option == 2) {
        balance -= amount;
        cout << "New Balance: R" << balance << endl;
        cout << "Money transferred successfully" << endl;
    }
    else {
        cout << "Invalid option selected" << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++) {
        int deposit = 0;
        cout << "Deposit Amount " << i << ": R";
        cin >> deposit;

        if (deposit >= 200) {
            cout << "Initial Deposit Amount " << i << ": R" << deposit << endl;
            cout << "Deposited successfully\n";
            double total_balance = balance += deposit;
            cout << "Balance: R" << total_balance << endl;
        }
        else {
            cout << "Deposit unsuccessful\n";
            cout << "Deposit must be at least R200 and above" << endl;
        }
    }
}

// StudentAccount implementation
void StudentAccount::Student() {
    string student_no, card_no, cvc;
    int amount, option, expiry;
    double balance = 50000.91;
    string teller_branch = "TOO1", pin;

    cout << "*********************\n";
    cout << "\n===== User Transaction =====\n";

    cout << "Card Number:";
    cin >> card_no;
    if (card_no.length() == 16) {
        cout << "Valid card number\n";
    }
    else {
        cout << "Invalid Input!\n";
        cout << "You must enter 16 digit numbers" << endl;
    }
    cout << "Teller Branch code:";
    cin >> teller_branch;
    if (teller_branch == "TOO1") {
        cout << "Valid teller branch code" << endl;
    }
    else {
        cout << "This does not correspond with the teller branch code" << endl;
    }
    cout << endl;

    for (int i = 1; i <= 3; i++) {
        cout << "PIN:" << i;
        cin >> pin;
        if (pin.length() == 4) {
            cout << "Valid PIN\n";
        }
        else {
            cout << "Invalid Input!" << endl;
            cout << "You must enter 4-digit for the pin" << endl;
        }
    }

    for (int i = 1; i <= 3; i++) {
        cout << "Student number " << i << ": ";
        cin >> student_no;
        if (student_no.length() == 9) {
            cout << "Valid student number!" << endl;
        }
        else {
            cout << "Invalid student number!" << endl;
        }
    }
    cout << "Expiry Date:";
    cin >> expiry;

    cout << "CVV/CVC:";
    cin >> cvc;
    if (cvc.length() == 3) {
        cout << "Valid CVC\n";
    }
    else {
        cout << "Invalid Input!\n";
        cout << "You must enter 3-digit numbers" << endl;
    }

    for (int i = 1; i <= 3; i++) {
        cout << "PIN:" << i;
        cin >> pin;
        if (pin.length() == 4) {
            cout << "Valid PIN\n";
        }
        else {
            cout << "Invalid Input!" << endl;
            cout << "You must enter 4-digit for the pin" << endl;
        }
    }

    cout << "1.Withdraw\n2.Transfer" << endl;
    cin >> option;

    cout << "Amount: R";
    cin >> amount;

    if (option == 1) {
        balance -= amount;
        cout << "Balance: R" << balance << endl;
        cout << "Money withdrawn successfully\n";
    }
    else if (option == 2) {
        balance -= amount;
        cout << "New Balance: R" << balance << endl;
        cout << "Money transferred successfully" << endl;
    }
    else {
        cout << "Invalid option selected" << endl;
    }
    cout << endl;

    for (int i = 1; i <= 2; i++) {
        int deposit = 0;
        cout << "Deposit Amount " << i << ": R";
        cin >> deposit;

        if (deposit >= 20) {
            cout << "Initial Deposit Amount " << i << ": R" << deposit << endl;
            cout << "Deposited successfully\n";
            double total_balance = balance += deposit;
            cout << "Balance: R" << total_balance << endl;
        }
        else {
            cout << "Deposit unsuccessful\n";
            cout << "Deposit must be at least R20 and above" << endl;
        }
    }
}

// Bank class implementation
void Bank::AccountType() {
    int option;
    do {
        cout << "\n===== Account Type Menu =====\n";
        cout << "1.Savings Account\n";
        cout << "2.Cheque Account\n";
        cout << "3.Fixed Deposit Account\n";
        cout << "4.Student Account\n";
        cout << "5.Exit\n";
        cout << "Enter your option:";
        cin >> option;

        switch (option) {
        case 1:
            Savings();
            break;
        case 2:
            Cheque();
            break;
        case 3:
            FixedDeposit();
            break;
        case 4:
            Student();
            break;
        case 5:
            cout << "Exit" << endl;
            break;
        default:
            cout << "Invalid Input" << endl;
        }
    } while (option != 5);
}
