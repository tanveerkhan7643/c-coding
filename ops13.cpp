// use of scope resolution operator
#include <iostream>
using namespace std;

class Student {
public:
    void display();  // declaration only
};

// Class ke bahar define karte waqt scope resolution operator ka use
void Student::display() {
    cout << "This is display function of class Student";
}

int main() {
    Student s;
    s.display();
    return 0;
}
