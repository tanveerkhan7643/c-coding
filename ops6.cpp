#include<iostream>
using namespace std;

class student {
     string name;
     int age;
     
     public:
     void setData(string name, int age) {
        this-> name = name; // left side = class member, right side = parameter
        this-> age  = age;
     }

     void showData() {
        cout<< "name" << name << "age" << age << endl;
     }
};

int main() {
    student s1,s2;

    s1.setData("Ali",22);
    s2.setData("munna",25);

    s1.showData();
    s2.showData();
    return 0;
}