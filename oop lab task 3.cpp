#include <iostream>
using namespace std;

class BankAccount {
private:
    float balance;
    static float interestRate;
public:
    BankAccount(float b) {
        balance = b;
    }

    static void changeRate(float r) {
        interestRate = r;
    }

    void showRate() {
        cout << "Balance: " << balance << ", Interest Rate: " << interestRate << "%" << endl;
    }
};
float BankAccount::interestRate = 0.0;
int main() {
    BankAccount acc1(1000);
    BankAccount acc2(2000);
    BankAccount acc3(3000);

    BankAccount::changeRate(5.5);

    acc1.showRate();
    acc2.showRate();
    acc3.showRate();

    return 0;
}

