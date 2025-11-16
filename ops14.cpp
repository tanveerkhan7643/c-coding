#include<iostream>
using namespace std;

int x = 100; // Global variable

int main() {
    int x = 50; // local variable

    cout << "Local variable:" << x << endl;
     cout << "Global variable:" << ::x << endl;
    return 0;
}