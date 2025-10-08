#include<iostream>
#include<vector>
using namespace std;

int main() {
    vector<int> vec = {'a','b','c','d','e'};
    for(char i : vec) {
        cout <<vec[i] <<endl;
    }
    return 0;
}
