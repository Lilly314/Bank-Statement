#ifndef ANALYTICS_H
#define ANALYTICS_H

#include <string>
#include <vector>

struct CustomerAccount {
    std::string accountNumber;
    double balance;
    double transactionAmount;
};

class BankAnalytics {
private:
    std::vector<CustomerAccount> accounts;
    double interest_rate;

public:
    BankAnalytics(double rate = 0.06);
    void addAccount(const std::string& accNo, double balance, double transaction = 0.0);

    // Analytics functions
    void calculateInterest();
    bool searchAccount(const std::string& accNo);
    void printHighBalanceAccounts();
    void printTransactionReport();
    void printAccountSummary();
    void printBranchPerformance();
    void saveAnalyticsReport(const std::string& filename);
    void loadAnalyticsReport(const std::string& filename);

    // Display functions
    void displayAllAnalytics();
};

#endif // ANALYTICS_H
