#include<iostream>
using namespace std;

class student {
    int rollno;
    string name;
    float total;
    float percent;
    int marks[3];

public:

student(int rollno, string name, int marks[3]) {
    for(int i = 0; i < 3; i++) {
        this->marks[i] = marks[i];
        this->total += marks[i];
        this->percent = (this->total / 300) * 100;
        this->rollno = rollno;
        this->name = name;
    }
    void display() {
        cout << "Roll No: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Total: " << total << endl;
        cout << "Percentage: " << percent << endl;
    }
}
};

int main() {
    int marks1 = {23,43,59};
    int marks2 = {20,35,60};
    int marks3 = {20,30,70};


    student s1(1, "Ali", marks1);
    student s2(2, "Ahmed", marks2);
    student s3(3, "Ayan", marks3);
   
    s1.display();
    s2.display();
    s3.display();   
    
    return 0;
}