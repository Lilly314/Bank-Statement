#include "transaction.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

bool CustomerLogIn() {
    string name, surname, AccNo;
    int pin, p;

    cout << "\n===== Customer Login =====\n";

    cout << "Name:";
    cin >> name;
    cout << "Surname:";
    cin >> surname;
    string fullname = name + " " + surname;
    cout << "Fullname:" << fullname;
    cout << endl;
    cout << "Account Number:";
    cin >> AccNo;
    cout << endl;

    try {
        cout << "Enter your PIN:";
        cin >> pin;
        cout << "Confirm your PIN:";
        cin >> p;
        if (pin == p) {
            cout << "Valid" << endl;
            return true;
        }
        else {
            throw "Invalid Pin";
        }
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
        return false;
    }
}

void TransactionMenu() {
    int option;
    do {
        cout << "\n===== Transaction Menu =====\n";
        cout << "1.Deposit\n";
        cout << "2.Withdraw\n";
        cout << "3.Transfer\n";
        cout << "4.Account Statement\n";
        cout << "5.Exit\n";
        cout << "Enter your option:";
        cin >> option;

        switch (option) {
        case 1:
            Deposit();
            break;
        case 2:
            Withdraw();
            break;
        case 3:
            Transfer();
            break;
        case 4:
            AccStatement();
            break;
        case 5:
            cout << "Exit\n";
            break;
        default:
            cout << "Invalid Input\n";
            break;
        }
    } while (option != 5);
}

void Deposit() {
    double balance = 45000.75;
    int deposit, pin, p;
    char option;

    cout << "\n===== Deposit =====\n";

    try {
        cout << "Enter your PIN:";
        cin >> pin;
        cout << "Confirm your PIN:";
        cin >> p;
        if (pin == p) {
            cout << "Valid Pin" << endl;
        }
        else {
            throw "Invalid Pin";
        }
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
        return;
    }

    cout << "Do you want to view your balance (Y/N):";
    cin >> option;

    if (option == 'Y' || option == 'y') {
        cout << "Balance: R" << fixed << setprecision(2) << balance << endl;
    }

    cout << "Deposit Amount: R";
    cin >> deposit;

    if (deposit > 0) {
        double total_balance = balance + deposit;
        cout << "New Balance: R" << fixed << setprecision(2) << total_balance << endl;
        cout << "Deposited successfully\n";
    }
    else {
        cout << "Deposit unsuccessful\n";
    }
}

void Withdraw() {
    double balance = 45000.75;
    int withdraw, pin, p;
    char option;

    cout << "\n===== Withdrawals =====\n";

    try {
        cout << "Enter your PIN:";
        cin >> pin;
        cout << "Confirm your PIN:";
        cin >> p;
        if (pin == p) {
            cout << "Valid Pin" << endl;
        }
        else {
            throw "Invalid Pin";
        }
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
        return;
    }

    cout << "Do you want to view your balance (Y/N): ";
    cin >> option;

    if (option == 'Y' || option == 'y') {
        cout << "Balance: R" << fixed << setprecision(2) << balance << endl;
    }

    cout << "Withdrawal amount: R";
    cin >> withdraw;

    if (withdraw > 0 && withdraw <= balance) {
        double total_balance = balance - withdraw;
        cout << "New Balance: R" << fixed << setprecision(2) << total_balance << endl;
        cout << "Withdrawn successfully\n";
    }
    else {
        cout << "Withdrawal unsuccessful - Insufficient funds or invalid amount\n";
    }
}

void Transfer() {
    double balance = 45000.75;
    int transfer_amount, pin, p;
    char option;

    cout << "\n===== Fund Transfer =====\n";

    try {
        cout << "Enter your PIN:";
        cin >> pin;
        cout << "Confirm your PIN:";
        cin >> p;
        if (pin == p) {
            cout << "Valid Pin" << endl;
        }
        else {
            throw "Invalid Pin";
        }
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
        return;
    }

    cout << "Do you want to view your balance (Y/N): ";
    cin >> option;

    if (option == 'Y' || option == 'y') {
        cout << "Balance: R" << fixed << setprecision(2) << balance << endl;
    }

    cout << "Transfer amount: R";
    cin >> transfer_amount;

    if (transfer_amount > 0 && transfer_amount <= balance) {
        double total_balance = balance - transfer_amount;
        cout << "New Balance: R" << fixed << setprecision(2) << total_balance << endl;
        cout << "Transfer successful\n";
    }
    else {
        cout << "Transfer unsuccessful - Insufficient funds or invalid amount\n";
    }
}

void AccStatement() {
    string fullname, accnumber;
    double balance = 45000.71, closing_balance = 33500.71;
    int pin, p;

    cout << "\n==== Account Statement ====\n";

    try {
        cout << "Enter your PIN:";
        cin >> pin;
        cout << "Confirm your PIN:";
        cin >> p;
        if (pin == p) {
            cout << "Valid Pin" << endl;
        }
        else {
            throw "Invalid Pin";
        }
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
        return;
    }

    cin.ignore();
    cout << "Fullname: ";
    getline(cin, fullname);

    cout << "Account Number: ";
    cin >> accnumber;
    cout << endl;

    cout << "Opening Balance: R" << fixed << setprecision(2) << balance << endl;

    cout << setw(12) << "Date"
         << setw(12) << "Type"
         << setw(12) << "Amount"
         << setw(12) << "Balance" << endl;
    cout << "-------------------------------------------------\n";

    cout << setw(12) << "04/02"
         << setw(12) << "Deposit"
         << setw(12) << "+ R14 000"
         << setw(12) << "R54 000.71" << endl;

    cout << setw(12) << "30/04"
         << setw(12) << "Withdraw"
         << setw(12) << "- R12 500"
         << setw(12) << "R41 500.71" << endl;

    cout << setw(12) << "25/05"
         << setw(12) << "Transfer"
         << setw(12) << "- R8 000"
         << setw(12) << "R33 500.71" << endl;

    cout << endl;
    cout << "Closing Balance: R" << fixed << setprecision(2) << closing_balance << endl;
    cout << "\n========================\n";
}
