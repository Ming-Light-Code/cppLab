#include <iostream>
#include <vector>
#include <iomanip>
#include <typeinfo>
using namespace std;

class Account {
private:
    double balance;
public:
    Account(double initialBalance) {
        if (initialBalance < 0.0) {
            balance = 0.0;
            cout << "Error: Initial balance cannot be negative. Balance set to 0." << endl;
        } else {
            balance = initialBalance;
        }
    }

    virtual ~Account() {}

    virtual void credit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    virtual bool debit(double amount) {
        if (amount > balance) {
            cout << "Debit amount exceeded account balance." << endl;
            return false;
        }
        balance -= amount;
        return true;
    }

    double getBalance() const {
        return balance;
    }

    void setBalance(double b) {
        balance = b;
    }
};

class SavingsAccount : public Account {
private:
    double interestRate;
public:
    SavingsAccount(double initialBalance, double rate)
        : Account(initialBalance), interestRate(rate) {}

    double calculateInterest() const {
        return getBalance() * interestRate;
    }
};

class CheckingAccount : public Account {
private:
    double transactionFee;
public:
    CheckingAccount(double initialBalance, double fee)
        : Account(initialBalance), transactionFee(fee) {}

    void credit(double amount) {
        Account::credit(amount);
        double bal = getBalance();
        if (amount > 0 && bal >= transactionFee) {
            setBalance(bal - transactionFee);
        }
    }

    bool debit(double amount) {
        bool success = Account::debit(amount);
        if (success) {
            double bal = getBalance();
            if (bal >= transactionFee) {
                setBalance(bal - transactionFee);
            }
        }
        return success;
    }
};

int main() {
    vector<Account*> accounts;

    accounts.push_back(new SavingsAccount(1000.0, 0.05));
    accounts.push_back(new CheckingAccount(2000.0, 1.5));
    accounts.push_back(new SavingsAccount(500.0, 0.03));
    accounts.push_back(new CheckingAccount(1500.0, 2.0));

    cout << fixed << setprecision(2);

    for (size_t i = 0; i < accounts.size(); i++) {
        cout << "\n========================================" << endl;
        cout << "Processing Account #" << (i + 1) << endl;
        cout << "Account type: ";

        SavingsAccount* sa = dynamic_cast<SavingsAccount*>(accounts[i]);
        CheckingAccount* ca = dynamic_cast<CheckingAccount*>(accounts[i]);

        if (sa != nullptr) {
            cout << "Savings Account" << endl;
            cout << "Current balance: $" << sa->getBalance() << endl;

            double depositAmount;
            cout << "Enter amount to deposit: ";
            cin >> depositAmount;
            sa->credit(depositAmount);

            double withdrawAmount;
            cout << "Enter amount to withdraw: ";
            cin >> withdrawAmount;
            sa->debit(withdrawAmount);

            double interest = sa->calculateInterest();
            cout << "Interest earned: $" << interest << endl;
            sa->credit(interest);
        } else if (ca != nullptr) {
            cout << "Checking Account" << endl;
            cout << "Current balance: $" << ca->getBalance() << endl;

            double depositAmount;
            cout << "Enter amount to deposit: ";
            cin >> depositAmount;
            ca->credit(depositAmount);

            double withdrawAmount;
            cout << "Enter amount to withdraw: ";
            cin >> withdrawAmount;
            ca->debit(withdrawAmount);
        }

        cout << "Updated balance: $" << accounts[i]->getBalance() << endl;
    }

    cout << "\n========================================" << endl;
    cout << "Final Account Summary:" << endl;
    for (size_t i = 0; i < accounts.size(); i++) {
        cout << "Account #" << (i + 1) << ": $" << accounts[i]->getBalance() << endl;
        delete accounts[i];
    }

    return 0;
}
