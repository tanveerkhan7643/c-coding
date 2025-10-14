#include<iostream>
using namespace std;

class Person {
    string name;
    int age;

public:
    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void display() {
        cout << "\nName: " << name << endl;
        cout << "Age: " << age << endl;
        
        if (age >= 18) {
            cout << "Adult" << endl;
        } else {
            cout << "Minor" << endl;
        }
    }
};

int main() {
    Person per;
    per.input();      // Take input
    per.display();    // Display result
    return 0;
}

