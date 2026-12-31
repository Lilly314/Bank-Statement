#ifndef TELLER_H
#define TELLER_H

#include <string>
#include <vector>
using namespace std;
class Teller {
private:
    string teller_id;
    string fullname;
    string password;
    int branch_code;

public:
    // Constructor
    Teller(string id, string full, string pwd, int code);

    // Getters
    string getTeller_ID() const;
    string getFullname();
    string getPassword() const;
    int getBranch_Code() const;
};

// Function prototypes
string getHiddenPassword();
bool isLoggedIn();
void MenuTeller();
void registerCustomer();
void viewCustomerDetails();
void processTransaction();
void generateReport();
bool logInUser();
void UserMenu();
void UserRegistration();
void viewAccBalance();
void UserTransaction();
void viewAccStatement();
void ChangePin();

#endif // TELLER_H
