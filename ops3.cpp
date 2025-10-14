#include <iostream>
using namespace std;

class student {
public:    // 👈 important — make members public
    string name;
    int rollno;
    float marks;

    void getData() {
        cout << "Enter name, roll no, and marks: ";
        cin >> name >> rollno >> marks;
    }

    void showData() {
        cout << "Name: " << name << ", Roll No: " << rollno << ", Marks: " << marks << endl;
    }
};

int main() {
    student stu[3];

    for (int i = 0; i < 3; i++) {
        cout << "Enter data for student " << i + 1 << ": ";
        stu[i].getData();
    }

    cout << "\nStudent details:\n";
    for (int i = 0; i < 3; i++) {
        stu[i].showData();
    }

    return 0;
}

