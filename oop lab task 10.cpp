#include <iostream>
#include <string>
using namespace std;

class Branch {
public:
    static string bankName;
    string branchName;
    string city;

    Branch(string bName, string c) {
        branchName = bName;
        city = c;
    }

    static void setBankName(string name) {
        bankName = name;
    }
};

string Branch::bankName = "Default Bank";

class Account {
private:
    string accountHolder;
    double balance;
    Branch* branch;

public:
    static float interestRate;

    Account(string holder, double bal, Branch* b) {
        accountHolder = holder;
        balance = bal;
        branch = b;
    }

    void showBalance() const {
        cout << "Bank: " << Branch::bankName << endl;
        cout << "Branch: " << branch->branchName << ", " << branch->city << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << endl;
    }

    static void updateInterestRate(float rate) {
        interestRate = rate;
    }
};

float Account::interestRate = 5.0;

int main() {
    Branch mainBranch("Main Branch", "Lahore");
    Branch::setBankName("National Bank");

    Account accounts[2] = {
        Account("Arham", 50000, &mainBranch),
        Account("Ali", 75000, &mainBranch)
    };

    Account::updateInterestRate(7.5);

    for (int i = 0; i < 2; i++) {
        accounts[i].showBalance();
    }

    return 0;
}

