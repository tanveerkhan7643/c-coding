#include<iostream>
#include <cmath>  // pow() & sqrt() ke liye
using namespace std;

class Shapes {

    public:
    // Area of circle
    void shape(float r) {
        float area = 3.14 * r * r; 
        cout <<"The area of cricle: "<< area <<endl;
    }

    // Area of square
    void shape(int side) {
        int area = side * side;
        cout <<"The area of sqaure: "<< area <<endl;       
    }

    // Area of rectangle
    void shape(float lenght, float breadth) {
        float area = lenght * breadth;
        cout <<"The area of rectangle: "<< area <<endl;
    }
};

int main() {
    Shapes cir;

    // examples of Function Overloading
    cir.shape(5.0f); //circle
    cir.shape(5); //sqaure
    cir.shape(5.0f,8.0f); //rectangle
    return 0;
}
