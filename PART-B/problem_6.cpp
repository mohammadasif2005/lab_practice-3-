/*Name:Mohammad Asif
ID:20262103190*/
#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double balance = 0.0) : balance(balance) {}

    void withdraw(double amount) {
        if (amount <= 0.0) {
            throw invalid_argument("Withdrawal amount must be greater than zero.");
        }
        if (amount > balance) {
            throw runtime_error("Insufficient balance for the requested withdrawal.");
        }
        balance -= amount;
        cout << "Withdrawn: " << amount << " | Remaining Balance: " << balance << endl;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account(5000.0);

    double attempts[] = {1200.0, -50.0, 8000.0};

    for (double amt : attempts) {
        try {
            account.withdraw(amt);
        } catch (const invalid_argument& e) {
            cout << "[Invalid Argument] " << e.what() << endl;
        } catch (const runtime_error& e) {
            cout << "[Runtime Error] " << e.what() << endl;
        } catch (...) {
            cout << "[Unknown Exception] Something went wrong." << endl;
        }
    }

    return 0;
}
