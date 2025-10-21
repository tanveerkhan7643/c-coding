#include <iostream>
using namespace std;

class Student {
    string name;
    int rollNo;

public:
    // 1️⃣ Default Constructor
    Student() {
        name = "Unknown";
        rollNo = 0;
        cout << "Default Constructor called!" << endl;
    }

    // 2️⃣ Parameterized Constructor
    Student(string n, int r) {
        name = n;
        rollNo = r;
        cout << "Parameterized Constructor called!" << endl;
    }

    // 3️⃣ Copy Constructor
    Student(const Student &obj) {
        name = obj.name;
        rollNo = obj.rollNo;
        cout << "Copy Constructor called!" << endl;
    }

    void showData() {
        cout << "Name: " << name << ", Roll No: " << rollNo << endl;
    }

    // Destructor (for clarity)
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    cout << "Creating s1 using Default Constructor..." << endl;
    Student s1;  // Default constructor

    cout << "\nCreating s2 using Parameterized Constructor..." << endl;
    Student s2("Ayan", 101);  // Parameterized constructor

    cout << "\nCreating s3 as Copy of s2..." << endl;
    Student s3(s2);  // Copy constructor

    cout << "\nDisplaying Data:\n";
    s1.showData();
    s2.showData();
    s3.showData();

    cout << "\nProgram Ending..." << endl;
    return 0;
}

