#include <iostream>
using namespace std;

class Account {
private:
    string accountHolder;
    double balance;
    static string bankName;
    static double interestRate;

public:
    Account(string name, double bal) {
        accountHolder = name;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
    }

    void addInterest() {
        balance += balance * interestRate;
    }

    void showBalance() const {
        cout << "Bank: " << bankName << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl << endl;
    }

    static void setInterestRate(double rate) {
        interestRate = rate;
    }

    static void showBankDetails() {
        cout << "Bank Name: " << bankName << endl;
        cout << "Interest Rate: " << interestRate << endl << endl;
    }
};

string Account::bankName = "ABC Bank";
double Account::interestRate = 0.05;

int main() {
    Account acc1("Ali", 1000);
    Account acc2("Ahmed", 2000);
    Account acc3("Sara", 3000);

    acc1.deposit(500);
    acc2.deposit(1000);
    acc3.deposit(1500);

    Account::showBankDetails();

    acc1.addInterest();
    acc2.addInterest();
    acc3.addInterest();

    acc1.showBalance();
    acc2.showBalance();
    acc3.showBalance();

    Account::setInterestRate(0.10);

    Account::showBankDetails();

    return 0;
}

