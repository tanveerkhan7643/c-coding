#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Account {
    int accNo;
    char name[50];
    char type;
    int balance;

public:
    void createAccount();
    void showAccount() const;
    void deposit(int);
    void withdraw(int);
    int getAccNo() const;
    int getBalance() const;
    char getType() const;
};

void Account::createAccount() {
    cout << "\nEnter Account Number: ";
    cin >> accNo;
    cout << "Enter Account Holder Name: ";
    cin.ignore();
    cin.getline(name, 50);
    cout << "Enter Type of Account (C/S): ";
    cin >> type;
    type = toupper(type);
    cout << "Enter Initial Deposit (>=500 for Saving, >=1000 for Current): ";
    cin >> balance;
    cout << "\nAccount Created Successfully!\n";
}

void Account::showAccount() const {
    cout << "\nAccount No: " << accNo;
    cout << "\nAccount Holder Name: " << name;
    cout << "\nType of Account: " << type;
    cout << "\nBalance: " << balance << endl;
}

void Account::deposit(int amount) {
    balance += amount;
}

void Account::withdraw(int amount) {
    balance -= amount;
}

int Account::getAccNo() const {
    return accNo;
}

int Account::getBalance() const {
    return balance;
}

char Account::getType() const {
    return type;
}

// ----------------- File Handling Functions ----------------

void writeAccount();
void displayAccount(int);
void modifyAccount(int);
void deleteAccount(int);
void displayAll();
void depositWithdraw(int, int);

// ----------------- Main Menu ----------------

int main() {
    int choice;
    int num;

    do {
        cout << "\n\n*** BANK MANAGEMENT SYSTEM ***\n";
        cout << "1. New Account\n";
        cout << "2. Deposit Amount\n";
        cout << "3. Withdraw Amount\n";
        cout << "4. Balance Enquiry\n";
        cout << "5. All Account Holder List\n";
        cout << "6. Close Account\n";
        cout << "7. Modify Account\n";
        cout << "8. Exit\n";
        cout << "Select Your Option (1-8): ";
        cin >> choice;

        switch (choice) {
        case 1:
            writeAccount();
            break;
        case 2:
            cout << "\nEnter Account No: "; cin >> num;
            depositWithdraw(num, 1);
            break;
        case 3:
            cout << "\nEnter Account No: "; cin >> num;
            depositWithdraw(num, 2);
            break;
        case 4:
            cout << "\nEnter Account No: "; cin >> num;
            displayAccount(num);
            break;
        case 5:
            displayAll();
            break;
        case 6:
            cout << "\nEnter Account No: "; cin >> num;
            deleteAccount(num);
            break;
        case 7:
            cout << "\nEnter Account No: "; cin >> num;
            modifyAccount(num);
            break;
        case 8:
            cout << "\nThanks for using Bank Management System!\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 8);

    return 0;
}

// ----------------- Function Definitions ----------------

void writeAccount() {
    Account ac;
    ofstream outFile;
    outFile.open("account.dat", ios::binary | ios::app);
    ac.createAccount();
    outFile.write(reinterpret_cast<char *>(&ac), sizeof(Account));
    outFile.close();
}

void displayAccount(int n) {
    Account ac;
    bool found = false;
    ifstream inFile;
    inFile.open("account.dat", ios::binary);
    if (!inFile) {
        cout << "File could not be open! Press any Key...";
        return;
    }
    while (inFile.read(reinterpret_cast<char *>(&ac), sizeof(Account))) {
        if (ac.getAccNo() == n) {
            ac.showAccount();
            found = true;
        }
    }
    inFile.close();
    if (!found)
        cout << "\nAccount not found!\n";
}

void modifyAccount(int n) {
    Account ac;
    fstream File;
    bool found = false;
    File.open("account.dat", ios::binary | ios::in | ios::out);
    if (!File) {
        cout << "File could not be open!";
        return;
    }
    while (!File.eof() && found == false) {
        streampos pos = File.tellg();
        File.read(reinterpret_cast<char *>(&ac), sizeof(Account));
        if (ac.getAccNo() == n) {
            cout << "\nAccount Details Found!\n";
            ac.showAccount();
            cout << "\nEnter New Details:\n";
            ac.createAccount();
            File.seekp(pos);
            File.write(reinterpret_cast<char *>(&ac), sizeof(Account));
            cout << "\nRecord Updated\n";
            found = true;
        }
    }
    File.close();
    if (!found)
        cout << "\nAccount not found!\n";
}

void deleteAccount(int n) {
    Account ac;
    ifstream inFile;
    ofstream outFile;
    inFile.open("account.dat", ios::binary);
    if (!inFile) {
        cout << "File could not be open!";
        return;
    }
    outFile.open("temp.dat", ios::binary);
    while (inFile.read(reinterpret_cast<char *>(&ac), sizeof(Account))) {
        if (ac.getAccNo() != n) {
            outFile.write(reinterpret_cast<char *>(&ac), sizeof(Account));
        }
    }
    inFile.close();
    outFile.close();
    remove("account.dat");
    rename("temp.dat", "account.dat");
    cout << "\nAccount Deleted Successfully\n";
}

void displayAll() {
    Account ac;
    ifstream inFile;
    inFile.open("account.dat", ios::binary);
    if (!inFile) {
        cout << "File could not be open!";
        return;
    }
    cout << "\n\n\t\tACCOUNT HOLDER LIST\n\n";
    while (inFile.read(reinterpret_cast<char *>(&ac), sizeof(Account))) {
        ac.showAccount();
        cout << "-----------------------------------\n";
    }
    inFile.close();
}

void depositWithdraw(int n, int option) {
    int amt;
    bool found = false;
    Account ac;
    fstream File;
    File.open("account.dat", ios::binary | ios::in | ios::out);
    if (!File) {
        cout << "File could not be open!";
        return;
    }
    while (!File.eof() && found == false) {
        streampos pos = File.tellg();
        File.read(reinterpret_cast<char *>(&ac), sizeof(Account));
        if (ac.getAccNo() == n) {
            ac.showAccount();
            if (option == 1) {
                cout << "\nEnter Amount to Deposit: ";
                cin >> amt;
                ac.deposit(amt);
            }
            if (option == 2) {
                cout << "\nEnter Amount to Withdraw: ";
                cin >> amt;
                if (ac.getBalance() - amt < 0)
                    cout << "Insufficient Balance!";
                else
                    ac.withdraw(amt);
            }
            File.seekp(pos);
            File.write(reinterpret_cast<char *>(&ac), sizeof(Account));
            cout << "\nRecord Updated\n";
            found = true;
        }
    }
    File.close();
    if (!found)
        cout << "\nAccount not found!\n";
}

