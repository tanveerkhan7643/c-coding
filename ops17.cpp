#include<iostream>
using namespace std;

class Animal {
    public:
    void eat() {
        cout <<"Animal eating"<< endl;
    }
};    
class Dog : public Animal {
    public:
    void Bark() {
        cout <<"Dog barking"<< endl;
    }
};

int main() {
    Dog d;
    d.eat();  // Inherited from Animal
    d.Bark(); // Own function
    return 0;
}
 