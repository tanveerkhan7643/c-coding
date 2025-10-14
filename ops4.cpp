#include <iostream>
using namespace std;

// Rectangle class
class Rectangle {
    int length;
    int width;

public:
    // Function to take input
    void setData(int l, int w) {
        length = l;
        width = w;
    }

    // Function to calculate area
    int area() {
        return length * width;
    }
};

int main() {
    Rectangle rect; // object create kiya
    int l, w;

    cout << "Enter length: ";
    cin >> l;
    cout << "Enter width: ";
    cin >> w;

    rect.setData(l, w);  // input set kar rahe hain
    cout << "Area of rectangle = " << rect.area() << endl;

    return 0;
}

