#ifndef BRANCH_H
#define BRANCH_H

#include <string>
#include <vector>

struct Branch {
private:
    std::string branchcode;
    std::string branchname;
    std::string branchlocation;
    std::string contact_no;

public:
    // Constructor
    Branch(std::string code, std::string n, std::string loca, std::string no);

    // Getters
    std::string getCode() const;
    std::string getName() const;
    std::string getLocation() const;
    std::string getContact() const;
};

// Function prototypes
void allBranches(const std::vector<Branch>& branches);
void BranchDetail(const std::vector<Branch>& branches);
void BranchComparison(const std::vector<Branch>& branches);
void BranchMenu(std::vector<Branch> branches);

#endif // BRANCH_H
