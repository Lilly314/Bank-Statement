#include "teller.h"
#include <iostream>
#include <fstream>
#include <conio.h> // this is for getch()
#include <iomanip>
using namespace std;

// Teller class implementation
Teller::Teller(string id, string full, string pwd, int code) {
    teller_id = id;
    fullname = full;
    password = pwd;
    branch_code = code;
}

string Teller::getTeller_ID() const {
    return teller_id;
}

string Teller::getFullname() {
    return fullname;
}

string Teller::getPassword() const {
    return password;
}

int Teller::getBranch_Code() const {
    return branch_code;
}

// Function implementations
string getHiddenPassword() {
    string pwd = "";
    char character;

    while (true) {
        character = _getch();

        if (character == 13) {
            break;
        }
        else {
            pwd += character;
            std::cout << '#';
        }
    }
    std::cout << endl;
    return pwd;
}

bool isLoggedIn() {
    string username, password;

    cout << "Enter your username : " << endl;
    cin >> username;
    cout << "Enter your password: " << endl;
    password = getHiddenPassword();

    if (password.length() == 5) {
        // this function limits the pin to 5 digits only
    }
    else {
        cout << "Input 5 digits only\n";
        return false;
    }
    return true;

    int z = 10011;

    ofstream xfile("teller.dat", ios::binary);
    xfile.write((char*)&z, sizeof(z));
    xfile.close();

    cout << "Data saved\n";
    int y;

    ifstream yfile("teller.dat", ios::binary);
    yfile.read((char*)&y, sizeof(y));
    yfile.close();

    cout << "Value read: " << y << endl;

    return false; // Note: This line is unreachable due to return above
}

void MenuTeller() {
    int options;
    do {
        cout << "\n===== Menu Teller =====\n";
        cout << "1. Register New Customer\n";
        cout << "2.View customer details\n";
        cout << "3.Process Transaction\n";
        cout << "4.Generate Report\n";
        cout << "5.Exit\n";
        cout << "Enter your option:";
        cin >> options;

        switch (options) {
        case 1:
            registerCustomer();
            break;
        case 2:
            viewCustomerDetails();
            break;
        case 3:
            processTransaction();
            break;
        case 4:
            generateReport();
            break;
        case 5:
            std::cout << "Exit\n";
            cout << "***************";
            break;
        default:
            std::cout << "Invalid option, try again.\n";
        }
    } while (options != 5);
}

void registerCustomer() {
    string name, surname;
    string accNo;
    double balance;

    std::cout << "\n===== Register New Customers =====\n";
    std::cout << "Enter customer's name:" << endl;
    std::cin >> name;
    cout << "Enter customer's surname:";
    cin >> surname;
    string fullname = name + " " + surname;
    cout << "Fullname:" << fullname << endl;

    std::cout << "Enter your Account Number:" << endl;
    std::cin >> accNo;

    std::cout << "Enter your Initial Balance: R";
    std::cin >> balance;
}

void viewCustomerDetails() {
    string fullname;
    string accNo;
    double balance;

    std::cout << endl;
    std::cout << "\n===== View Customer Details ====="<<endl;
    std::cout << "Customer Fullname:" << endl;
    std::cin >> fullname;

    std::cout << "Enter your account number:" << endl;
    std::cin >> accNo;

    std::cout << "Customer Balance: R";
    std::cin >> balance;
}

void processTransaction() {
    string accNo, fullname;
    int balance, amount;
    int option;

    std::cout << endl;
    std::cout << "\n===== Process Transaction =====\n"<<endl;
    std::cout << "Enter the customer's Fullname:" << endl;
    std::cin >> fullname;

    std::cout << "Enter your Account Number:" << endl;
    std::cin >> accNo;

    std::cout << "1. Deposite\n2.Withdraw \nOptions:" << endl;
    std::cin >> option;

    std::cout << "Customer's Balance: R";
    std::cin >> balance;

    std::cout << "Enter the amount: R";
    std::cin >> amount;

    if (option == 1) {
        balance += amount;
        std::cout << "Balance: R" << balance << endl;
        std::cout << "Transaction was successful" << endl;
    }
    else if(option == 2){
        if (amount > balance) {
            std::cout << "Balance: R" << balance << endl;
            std::cout << "Not enough funds\n";
        }
        balance -= amount;
    }
}

void generateReport() {
    string accNo;
    char option;
    string fullname;
    double balance;

    cout << endl;
    cout << "\n===== Generated Report =====\n" << endl;

    do {
        cout << "Fullname:";
        cin >> fullname;

        cout << "Enter account number:";
        cin >> accNo;

        cout << "Balance: R";
        cin >> balance;

        cout << "Do you want to look for another customer? (y/n):";
        cin >> option;
        if (option == 'n') {
            break;
        }
    } while (option == 'y' || option == 'n');
}

bool logInUser() {
    string AccNo, pin;

    std::cout << "Enter your account number:";
    std::cin >> AccNo;

    for (int i = 1; i <= 3; ++i) {
        cout << "Enter 5-digit unique Pin:" << i;
        pin = getHiddenPassword();

        if (pin.length() == 5) {
            // this function limits the pin to 5 digits only
        }
        else {
            cout << "Input 5 digits only\n";
            return false;
        }
    }
    return true;
}

void UserMenu() {
    int option;
    do {
        cout << "\n===== User Menu =====\n";
        cout << "1.User Registration\n";
        cout << "2.View Account Balance\n";
        cout << "3.Transactions\n";
        cout << "4.View Account Statement\n";
        cout << "5.Change Pin\n";
        cout << "6.Exit\n";
        cout << "Enter your option:";
        cin >> option;

        switch (option) {
            case 1:
                UserRegistration();
                break;
            case 2:
                viewAccBalance();
                break;
            case 3:
                UserTransaction();
                break;
            case 4:
                viewAccStatement();
                break;
            case 5:
                ChangePin();
                break;
            case 6:
                std::cout << "Exit\n";
                cout << "***************";
                break;
            default:
                std::cout << "Invalid option, try again";
        }
    } while (option != 6);
}

void UserRegistration() {
    string AccNo, pin;

    std::cout << "\n===== User Registration =====\n";
    std::cout << "Enter your account number:";
    cin >> AccNo;

    cout << "Enter your pin:";
    pin = getHiddenPassword();

    ofstream xfile("User_Registration" + AccNo + ".txt");
    if (!xfile) {
        cerr << "Failed to open file\n";
    }
    else {
        cerr<<"Registration was a success\n";
    }
    xfile << AccNo << endl;
    xfile << pin << endl;
    xfile.close();
}

void viewAccBalance() {
    double balance = 50000.91;
    string AccNo;
    std::cout << "\n===== View Account Balance =====\n";
    cout << "Account Number:" << endl;
    cin >> AccNo;
    std::cout << "Account Balance: R" << balance << endl;
}

void UserTransaction(){
    string AccNo;
    int amount, option;
    double balance = 50000.91;

    cout << "*********************\n";
    cout << "\n===== User Transaction =====\n";

    cout << "Account Number:";
    cin >> AccNo;

    cout << "1.Deposite\n2.Withdraw\n3.Transfer" << endl;
    cin >> option;

    cout << "Amount: R";
    cin >> amount;

    if (option == 1) {
        balance += amount;
        cout << "New Balance: R" << balance << endl;
        cout << "Deposited money successfully" << endl;
    }
    if (option == 2) {
            balance -= amount;
            cout << "Balance: R" << balance << endl;
            cout << "Money withdrawn successfully\n";
    }
    else if (option == 3) {
        balance -= amount;
            cout << "New Balance: R" << balance << endl;
            cout << "Money transfered successully" << endl;
        }
        else {
            cout << "Not enough funds" << endl;
        }
}

void viewAccStatement() {
    string AccNo, name, surname;
    int deposit, withdraw, transfer;
    double balance = 50000.91;

    cout << "\n===== View Account Statement =====\n";
    cout << "Enter your name:";
    cin >> name;
    cout << "Enter your surname:";
    cin >> surname;
    cout << "Enter your Account Number:";
    cin >> AccNo;
    cout << "Enter your deposit money: R";
    cin >> deposit;
    cout << "Enter your withdrawal money: R";
    cin >> withdraw;
    cout << "Enter your transfered money: R";
    cin >> transfer;
    cout << "------------------------------\n";
    string fullname = name + " " + surname;
    cout << "Fullname:" << fullname << endl;
    cout << "Account Number:" << AccNo << endl;
    cout << " Opening Balance: R" << balance << endl;
    cout<< "Deposit: R" << deposit << endl << "Withdraw : R" << withdraw << endl << "Transer: R" << transfer << endl;
    cout << endl;
    double total_balance = balance + deposit - withdraw - transfer;
    cout << "Closing Balance: R" << total_balance;
    cout << endl;
    cout << "\n======================\n";
}

void ChangePin() {
    int oldpin, newpin, pin;

    cout << "\n===== Change Pin =====\n";
    cout << "Enter your current pin:";
    cin >> oldpin;
    cout << "Confirm your current pin again:";
    cin >> pin;
    if (oldpin == pin) {
        cout << "Enter new pin:";
        cin >> newpin;

        cout << "Updated pin:" << newpin << endl;
        cout << "Pin changed successfully" << endl;
    }
    else {
        cout << "Incorrect Pin" << endl;
    }
}
