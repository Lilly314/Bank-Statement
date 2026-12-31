#include "Report.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

BankAnalytics::BankAnalytics(double rate) : interest_rate(rate) {}

void BankAnalytics::addAccount(const string& accNo, double balance, double transaction) {
    accounts.push_back({accNo, balance, transaction});
}

void BankAnalytics::calculateInterest() {
    cout << "\n=== Interest Calculation Report ===\n";
    for (size_t i = 0; i < accounts.size(); ++i) {
        cout << "Account " << (i + 1) << " (" << accounts[i].accountNumber << "): ";

        if (accounts[i].balance >= 1000) {
            double interest = accounts[i].balance * interest_rate;
            accounts[i].balance += interest;
            cout << "Eligible | Interest: R" << fixed << setprecision(2) << interest
                 << " | New Balance: R" << accounts[i].balance << endl;
        }
        else {
            cout << " Not eligible | Balance: R" << fixed << setprecision(2) << accounts[i].balance << endl;
        }
    }
}

bool BankAnalytics::searchAccount(const string& accNo) {
    string inputAccNo;  // new variable

    cout << "\n==== Customer Search ====\n";
    cout << "Enter account number to search: ";
    cin >> inputAccNo;

    for (const auto& account : accounts) {
        if (account.accountNumber == inputAccNo) {
            cout << " Account Found!\n";
            cout << "Account: " << account.accountNumber << endl;
            cout << "Balance: R" << fixed << "|" << account.balance << endl;
            return true;
        }
    }
}

void BankAnalytics::printHighBalanceAccounts() {
    cout << "\n=== High Balance Accounts (>= R1000) ===\n";
    for (const auto& account : accounts) {
        if (account.balance >= 1000) {
            cout << account.accountNumber << " | Balance: R"
                 << fixed << setprecision(2) << account.balance << endl;
        }
    }
}

void BankAnalytics::printTransactionReport() {
    double total = 0;
    cout << "\n=== Daily Transaction Report ===\n";

    for (size_t i = 0; i < accounts.size(); ++i) {
        cout << "Transaction " << (i + 1) << ": R"
             << fixed << setprecision(2) << accounts[i].transactionAmount << endl;
        total += accounts[i].transactionAmount;
    }
    cout << "Total Transactions: R" << fixed << setprecision(2) << total << endl;
}

void BankAnalytics::printAccountSummary() {
    cout << "\n===  Customer Account Summary ===\n";
    for (size_t i = 0; i < min(size_t(3), accounts.size()); ++i) {
        cout << accounts[i].accountNumber << " | Balance: R"
             << fixed << setprecision(2) << accounts[i].balance;

        if (accounts[i].balance < 1000) {
            cout << " |  Low Balance";
        }
        else {
            cout << " | High Balance";
        }
        cout << endl;
    }
}

void BankAnalytics::printBranchPerformance() {
    string branches[3] = {"T001", "T002", "T003"};
    cout << "\n===  Branch Performance Report ===\n";

    for (int i = 0; i < 3 && i < static_cast<int>(accounts.size()); ++i) {
        cout << "Branch " << branches[i] << " | Total Balance: R"
             << fixed << setprecision(2) << accounts[i].balance << endl;
    }
}

void BankAnalytics::saveAnalyticsReport(const string& filename) {
    ofstream file(filename);
    if (file) {
        for (const auto& account : accounts) {
            file << account.accountNumber << ","
                 << account.balance << ","
                 << account.transactionAmount << endl;
        }
        cout << "Analytics data saved to " << filename << endl;
    }
    else {
        cout << " Failed to save analytics data\n";
    }
    file.close();
}

void BankAnalytics::loadAnalyticsReport(const string& filename) {
    ifstream file(filename);
    if (file) {
        cout << "Analytics data loaded from " << filename << endl;
    }
    else {
        cout << "  No existing analytics file found\n";
    }
    file.close();
}

void BankAnalytics::displayAllAnalytics() {
    calculateInterest();
    searchAccount("");
    printHighBalanceAccounts();
    printTransactionReport();
    printAccountSummary();
    printBranchPerformance();
}
