#include "branch.h"
#include <iostream>
#include <fstream>
using namespace std;

// Branch struct implementation
Branch::Branch(string code, string n, string loca, string no) {
    branchcode = code;
    branchname = n;
    branchlocation = loca;
    contact_no = no;
}

string Branch::getCode() const {
    return branchcode;
}

string Branch::getName() const {
    return branchname;
}

string Branch::getLocation() const {
    return branchlocation;
}

string Branch::getContact() const {
    return contact_no;
}

void allBranches(const vector<Branch>& branches) {
    cout << "\n==== All Branches ====\n";
    for (const Branch& b : branches) {
        cout << "  Branch Code: " << b.getCode() << endl;
        cout << "   Name: " << b.getName() << endl;
        cout << "   Location: " << b.getLocation() << endl;
        cout << "   Contact: " << b.getContact() << endl;
        cout << "   " << string(40, '-') << endl;
    }
}

void BranchDetail(const vector<Branch>& branches) {
    string code;

    cout << "\n==== Branch Details ====\n";
    cout << "Enter Branch Code: ";
    cin >> code;

    bool found = false;
    for (const Branch& b : branches) {
        if (b.getCode() == code) {
            cout << "   Found Branch:\n";
            cout << "   Code: " << b.getCode() << endl;
            cout << "   Name: " << b.getName() << endl;
            cout << "   Location: " << b.getLocation() << endl;
            cout << "   Contact: " << b.getContact() << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "❌ Branch not found!\n";
    }
}

void BranchComparison(const vector<Branch>& branches) {
    if (branches.empty()) {
        cout << "No branches available for comparison\n";
        return;
    }

    Branch highest = branches[0];
    for (const auto& b : branches) {
        // Compare by contact number (lexicographically)
        if (b.getContact() > highest.getContact()) {
            highest = b;
        }
    }

    cout << "\n==== Top Performing Branch ====\n";
    cout << "Code: " << highest.getCode() << endl;
    cout << "Name: " << highest.getName() << endl;
    cout << "Location: " << highest.getLocation() << endl;
    cout << "Contact: " << highest.getContact() << endl;
}

void BranchMenu(vector<Branch> branches) {
    int option;

    do {
        cout << "\n===== Branch Management Menu ====\n";
        cout << "1. View All Branches\n";
        cout << "2. View Branch Details\n";
        cout << "3. Branch Performance Comparison\n";
        cout << "4. Exit\n";
        cout << "Enter your option: ";
        cin >> option;

        switch (option) {
        case 1:
            allBranches(branches);
            break;
        case 2:
            BranchDetail(branches);
            break;
        case 3:
            BranchComparison(branches);
            break;
        case 4:
            cout << " Exiting Branch Management\n";
            break;
        default:
            cout << " Invalid Input\n";
        }
        if (option != 4) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
    } while (option != 4);
}
