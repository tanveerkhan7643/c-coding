#include <iostream>
using namespace std;

class Car {
public:
    string brand;
    int speed;

    void showInfo() {
        cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl;
    }
};

int main() {
    
    Car cars[3];   // 3 objects: cars[0], cars[1], cars[2]

    // input the data in loop
    for(int i = 0; i < 3; i++) {
        cout << "Enter brand name for car " << i + 1 << ": ";
        cin >> cars[i].brand;

        cout << "Enter speed for " << cars[i].brand << ": ";
        cin >> cars[i].speed;

        cout << endl;
    }

    // Display the data in loop
    cout << "------ Car Details ------" << endl;
    for(int i = 0; i < 3; i++) {
        cars[i].showInfo();
    }

    return 0;
}

