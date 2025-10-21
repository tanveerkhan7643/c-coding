// Q6: Ek Employee class banao jisme name, id, aur salary ho.
// 3 employees ka data user se lo (array of objects).
// Highest salary wala employee display karo.
#include <iostream>
using namespace std;

class Employe {
    string name;
    int id;
    int salary;

public:
    // Function to take input for one employee
    void input(int num) {
        cout << "\nEnter details of Employee " << num + 1 << endl;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter id: ";
        cin >> id;
        cout << "Enter salary: ";
        cin >> salary;
    }

    // Function to display one employee’s info
    void display() {
        cout << "Name: " << name 
             << " | ID: " << id 
             << " | Salary: " << salary << endl;
    }
};

int main() {
    Employe emp[3]; // array of 3 employees

    // input data for all employees
    for (int i = 0; i < 3; i++) {
        emp[i].input(i);
    }

    cout << "\n--- Employee Details ---\n";

    // display data for all employees
    for (int i = 0; i < 3; i++) {
        emp[i].display();
    }

    return 0;
}

