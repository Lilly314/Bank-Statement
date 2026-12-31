#include "Teller.h"
#include "Account.h"
#include "Transaction.h"
#include "Branch.h"
#include "Report.h"
#include <iomanip> //setprecision
#include <iostream>
#include <fstream>
#include <conio.h>
#include <vector>
#include <string>
using namespace std;

int main() {
    // Initialize ALL systems
    vector<Branch> branches = {
        {"TOO1", "External Branch", "Eastern Cape", "081 100 3426"},
        {"TOO2", "Internal Branch", "Western Cape", "086 002 3764"},
        {"TOO3", "Campus Branch", "Johannesburg", "061 836 2201"}
    };

    // Initialize Analytics with sample data
    BankAnalytics Report(0.06);
    Report.addAccount("ACC-001-00001", 450, 500);
    Report.addAccount("ACC-001-00002", 1000, -200);
    Report.addAccount("ACC-002-00003", 850, 1000);
    Report.addAccount("ACC-002-00004", 2500, -150);
    Report.addAccount("ACC-003-00005", 3000, 300);

    int mainOption;

    do {
        cout << "\n==== Banking System ====\n";
        cout << "1.  Teller Operations\n";
        cout << "2.  Account Management\n";
        cout << "3.  Customer Transactions\n";
        cout << "4.  Branch Management\n";
        cout << "5.  Report\n";
        cout << "6.  Balance & Interest System\n";
        cout << "7.  Secure Exit\n";
        cout << " Select (1-7): ";
        cin >> mainOption;

        switch (mainOption) {
            case 1: // TELLER SYSTEM
                cout << "\n----------------------------------\n";
                cout << " TELLER OPERATIONS SYSTEM\n";
                cout << "------------------------------------\n";
                {
                    string id, name, surname, password;
                    int branch_code;
                    cout << " Enter Teller ID: ";
                    cin >> id;
                    if (id == "TOO1" || id == "TOO2" || id == "TOO3") {
                        cout << " Valid ID ";
                        cout << " Name: ";
                        cin >> name;
                        cout << " Surname: ";
                        cin >> surname;
                        cout << " Password: ";
                        password = getHiddenPassword();
                        cout << " Branch Code: ";
                        cin >> branch_code;
                        Teller teller(id, name + " " + surname, password, branch_code);
                        cout << "\n TELLER LOGIN SUCCESSFUL! \n";
                        MenuTeller();
                    } else {
                        cout << " INVALID TELLER ID!\n";
                    }
                }
                break;

            case 2: // ACCOUNT SYSTEM
                cout << "\n-------------------------\n";
                cout << " CUSTOMER ACCOUNT MANAGEMENT\n";
                cout << "--------------------------\n";
                {
                    char auth;
                    string teller_branch;
                    cout << " Authenticated Teller? (Y/N): ";
                    cin >> auth;
                    if (auth == 'Y' || auth == 'y') {
                        cout << " Teller Branch: ";
                        cin >> teller_branch;
                        if (teller_branch == "TOO1")
                            cout << " VALID BRANCH\n";
                        Account acc;
                        acc.AccRegistration();
                        Bank bank;
                        bank.AccountType();
                    } else {
                        cout << " ACCESS DENIED\n";
                    }
                }
                break;

            case 3: // TRANSACTION SYSTEM
                cout << "\n-------------------------\n";
                cout << " CUSTOMER TRANSACTION SYSTEM\n";
                cout << "--------------------------\n";
                if (CustomerLogIn()) {
                    cout << " CUSTOMER LOGIN SUCCESSFUL! \n";
                    // Transaction binary demo
                    int z = 10011;
                    ofstream xfile("Transaction.dat", ios::binary);
                    xfile.write((char*)&z, sizeof(z));
                    xfile.close();
                    cout << " Transaction data saved\n";

                    int y;
                    ifstream yfile("Transaction.dat", ios::binary);
                    yfile.read((char*)&y, sizeof(y));
                    yfile.close();
                    cout << " Data verified: " << y << endl;

                    TransactionMenu();
                } else {
                    cout << " LOGIN FAILED!\n";
                }
                break;

            case 4: // BRANCH SYSTEM
                cout << "\n------------------------\n";
                cout << " BRANCH MANAGEMENT SYSTEM\n";
                cout << "-------------------------\n";
                {
                    // Branch binary demo
                    int z = 10011;
                    ofstream xfile("branch.dat", ios::binary);
                    xfile.write((char*)&z, sizeof(z));
                    xfile.close();
                    cout << " Branch data saved\n";

                    int y;
                    ifstream yfile("branch.dat", ios::binary);
                    yfile.read((char*)&y, sizeof(y));
                    yfile.close();
                    cout << " Branch data: " << y << endl;

                    BranchMenu(branches);
                }
                break;

            case 5: // Report SYSTEM
                cout << "\n----------------------------\n";
                cout << " ADVANCED BANKING Report\n";
                cout << "----------------------------\n";
                {
                    int opt;
                    cout << "1. Full Analytics Report\n Choice: ";
                    cin >> opt;
                    switch (opt) {
                        case 1:
                            Report.displayAllAnalytics();
                            break;
                        default:
                            Report.displayAllAnalytics();
                    }
                }
                break;

            case 6: // BALANCE & INTEREST SYSTEM
                cout << "\n------------------------------\n";
                cout << " BALANCE & INTEREST CALCULATION\n";
                cout << "-------------------------------\n";

                double balance[5] = {450, 1000, 850, 2500, 3000};
                double interest_rate = 0.06;
                string accNo[5] = {
                    "ACC-001-00001", "ACC-001-00002", "ACC-002-00003",
                    "ACC-002-00004", "ACC-003-00005"
                };
                double transactions[5] = {500, -200, 1000, -150, 300};
                string searchAcc;

                cout << "=== INTEREST CALCULATION ===\n";
                for (int i = 0; i < 5; i++) {
                    cout << "Account " << (i+1) << " (" << accNo[i] << "): ";
                    if (balance[i] >= 1000) {
                        double interest = balance[i] * interest_rate;
                        balance[i] += interest;
                        cout << " Eligible | Interest: R" << fixed << setprecision(2);//setprecision(2)Controls how many decimal places must be there
                        cout << interest << " | New: R" << balance[i] << endl;
                    } else {
                        cout << " Not eligible | Balance: R" << fixed << setprecision(2);
                        cout << balance[i] << endl;
                    }
                }

                bool found = false;
                cout << "\n=== CUSTOMER SEARCH ===\n";
                cout << "Enter account number: ";
                cin >> searchAcc;

                for (int i = 0; i < 5; i++) {
                    if (accNo[i] == searchAcc) {
                        cout << " FOUND! Balance: R" << fixed << setprecision(2);
                        cout << balance[i] << endl;
                        found = true;
                        break;
                    }
                }
                if (!found)
                    cout << " Account NOT FOUND\n";

                cout << "\n=== HIGH BALANCE (>=R1000) ===\n";
                for (int i = 0; i < 5; i++) {
                    if (balance[i] >= 1000) {
                        cout << accNo[i] << " | R" << fixed << setprecision(2);//setprecision(2)Controls how many decimal places must be there
                        cout << balance[i] << endl;
                    }
                }

                double total = 0;
                cout << "\n=== DAILY TRANSACTIONS ===\n";
                for (int i = 0; i < 5; i++) {
                    cout << "Transaction " << (i+1) << ": R" << fixed << setprecision(2);
                    cout << transactions[i] << endl;
                    total += transactions[i];
                }
                cout << " TOTAL: R" << fixed << setprecision(2) << total << endl;

                cout << "\n=== ACCOUNT SUMMARY ===\n";
                for (int i = 0; i < 3; i++) {
                    cout << accNo[i] << " | R" << fixed << setprecision(2) << balance[i];
                    cout << (balance[i] < 1000 ? " | LOW" : " | HIGH") << endl;
                }

                string branch[3] = {"T001", "T002", "T003"};
                cout << "\n=== BRANCH PERFORMANCE ===\n";
                for (int i = 0; i < 3; i++) {
                    cout << "Branch " << branch[i] << " | R" << fixed << setprecision(2);//setprecision(2)Controls how many decimal places must be there
                    cout << balance[i] << endl;
                }

                string filename = "system_config_" + accNo[0] + ".txt";
                ofstream xFile(filename);
                if (xFile) {
                    cout << "\nConfig saved: " << filename << endl;
                }
                xFile.close();

                ifstream yFile(filename);
                if (yFile) {
                    cout << " Config loaded: " << filename << endl;
                }
                yFile.close();

                break;

            case 7:
                cout << "\n==============================\n";
                cout << " SHUTTING DOWN ALL SYSTEMS - THANK YOU! \n";
                cout << "==== [Log] Enterprise System Terminated ====\n";
                cout << "================================\n";
                break;

            default:
                cout << "\n INVALID SELECTION! CHOOSE 1-7\n";
        }

        if (mainOption >= 1 && mainOption <= 6) {
            cout << "\n Press Enter to return to Main Menu...";
            cin.ignore();
            cin.get();
        }

    } while (mainOption != 7);

    return 0;
}
