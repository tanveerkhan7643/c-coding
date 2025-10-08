#include<iostream>
#include<vector>

using namespace std;

int main() {
    int size;
    cout <<"Enter the size: ";
    cin >>size; //Size of vector

    vector <int> n(size); // vector the create 
    cout <<"Enter " << size << "number" << endl;

    for(int i = 0; i < size; i++) {
        cin >> n[i]; // intput in vector
    }

    cout <<"You Entered: ";
    for(int i = 0; i < size; i++) {
        cout << n[i] << " ";
    }
        cout << endl;
    
        //Use of pop_back
    if(!n.empty()) { //  check if vector are empty or not 
        n.(); // Last element will be deleted
    }

    cout << "After pop_back: ";
    for (int i = 0; i < n.size(); i++) {
        cout << n[i] << " ";
    }
    
    cout << endl;
    return 0;
}