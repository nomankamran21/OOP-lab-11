#include <iostream>
#include <string>
using namespace std;

class bankaccount {
private:
    double balance;

public:
    bankaccount(double a) : balance(a) {}

    void withdraw(double amt) {
        
        if (amt > balance) {
            
            throw "Insufficient funds to complete withdrawal!";
        } else {
            balance -= amt;
            cout << "Withdrawal successful! New Balance: $" << balance << endl;
        }
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    bankaccount myAccount(500);
    double amount;

    for (int i = 0; i < 2; i++) {
        cout << "Current Balance: $" << myAccount.getBalance() << endl;
        cout << "Enter withdrawal amount: $";
        cin >> amount;

        try {
            
            myAccount.withdraw(amount);
        } 
        catch (const char* msg) {
            
            cout << "Error: " << msg << endl;
        }
    }

    return 0;
}