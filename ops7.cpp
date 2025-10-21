#include<iostream>
using namespace std;

class student {
    string name;
    int age;

public:
student() {
    cout<<"constructer called!"<<endl;
    name = "munyar";
    age = 20;
}

void display() {
    cout << "Name: " << name << ", Age: " << age << endl;
}

~student() {
    cout<<"Distructer called"<<endl;
}
};

int main() {
    student s1;
    s1.display();
    return 0;
}