#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Customer {
    string name;
    int accountNumber;
    double balance;

public:
    Customer() {}
    Customer(string n, int acc, double bal) {
        name = n;
        accountNumber = acc;
        balance = bal;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << " | New Balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | New Balance: " << balance << endl;
        }
    }

    void display() {
        cout << "Name: " << name << " | Account: " << accountNumber 
             << " | Balance: " << balance << endl;
    }

    int getAccountNumber() { return accountNumber; }
    double getBalance() { return balance; }
    string getName() { return name; }

    // Save customer data to file
    void saveToFile() {
        ofstream file("customers.txt", ios::app);
        file << name << " " << accountNumber << " " << balance << endl;
        file.close();
    }
};

void menu() {
    cout << "\n--- Bank Management System ---\n";
    cout << "1. Add Customer\n";
    cout << "2. Deposit\n";
    cout << "3. Withdraw\n";
    cout << "4. Balance Inquiry\n";
    cout << "5. Exit\n";
    cout << "Enter choice: ";
}

int main() {
    int choice;
    Customer customer;
    string name;
    int acc;
    double bal, amount;

    while (true) {
        menu();
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Name: ";
            cin >> name;
            cout << "Enter Account Number: ";
            cin >> acc;
            cout << "Enter Initial Balance: ";
            cin >> bal;
            customer = Customer(name, acc, bal);
            customer.saveToFile();
            cout << "Customer added successfully!\n";
            break;

        case 2:
            cout << "Enter deposit amount: ";
            cin >> amount;
            customer.deposit(amount);
            break;

        case 3:
            cout << "Enter withdrawal amount: ";
            cin >> amount;
            customer.withdraw(amount);
            break;

        case 4:
            customer.display();
            break;

        case 5:
            cout << "Exiting program...\n";
            return 0;

        default:
            cout << "Invalid choice. Try again.\n";
        }
    }
}
