#include <iostream>
#include <iomanip>   // setw, setfill, left, right ke liye
using namespace std;

class Passport {
    string person_name, gender;
    string date_of_birth, date_of_issue, date_of_expiry;

public:
    // Function to input details
    void input() {
        cout << "Enter Person Name: ";
        getline(cin, person_name);
        cout << "Enter Gender: ";
        getline(cin, gender);
        cout << "Enter Date of Birth (DD/MM/YYYY): ";
        getline(cin, date_of_birth);
        cout << "Enter Date of Issue (DD/MM/YYYY): ";
        getline(cin, date_of_issue);
        cout << "Enter Date of Expiry (DD/MM/YYYY): ";
        getline(cin, date_of_expiry);
    }

    // Function overloading: display all details in formatted form
    void display() {
        cout << left
             << setw(15) << person_name
             << setw(10) << gender
             << setw(15) << date_of_birth
             << setw(15) << date_of_issue
             << setw(15) << date_of_expiry << endl;
    }

    // Overloaded display for searching by name
    void display(string name) {
        if (person_name == name) {
            cout << "\n--- Passport Details of " << name << " ---\n";
            cout << left
                 << setw(15) << "Name"
                 << setw(10) << "Gender"
                 << setw(15) << "Birth Date"
                 << setw(15) << "Issue Date"
                 << setw(15) << "Expiry Date" << endl;

            cout << setfill('-') << setw(70) << "-" << setfill(' ') << endl;

            display();
        }
    }
};

int main() {
    int n;
    cout << "Enter number of persons: ";
    cin >> n;
    cin.ignore(); // input buffer clear

    Passport p[n];

    // Input details
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for person " << i + 1 << ":\n";
        p[i].input();
    }

    // Display all passport details in table format
    cout << "\n\n--- All Passport Details ---\n";
    cout << left
         << setw(15) << "Name"
         << setw(10) << "Gender"
         << setw(15) << "Birth Date"
         << setw(15) << "Issue Date"
         << setw(15) << "Expiry Date" << endl;

    cout << setfill('-') << setw(70) << "-" << setfill(' ') << endl;

    for (int i = 0; i < n; i++) {
        p[i].display();
    }

    // Display one person by name
    string searchName;
    cout << "\nEnter name of the person to display details: ";
    getline(cin, searchName);

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (searchName == searchName) {
            p[i].display(searchName);
            found = true;
            break;
        }
    }

    if (!found)
        cout << "\nPerson not found!\n";

    return 0;
}

