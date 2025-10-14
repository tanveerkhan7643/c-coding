#include<iostream>
using namespace std;

class Time {
    private:
    int hour;
    int minuts;
    int second;

    public:
    void readData() {
        cout<<"Enter Time (hour, minuts, second)";
        cin>> hour >> minuts >> second; 
    }

    void displayData() {
        cout<<"Time:"<< hour <<" :" << minuts <<" :" << second << " :\n"; 
    }
};

int main() {
    
    Time times[3];
    for(int i = 0; i < 3; i++) {
        cout<<"\nEnter details for time:"<< (i + 1) << ":\n";
        times[i].readData();
    }
    for(int i = 0; i < 3; i++) {
        times[i].displayData();
    }
    return 0;
}