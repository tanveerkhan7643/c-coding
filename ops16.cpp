#include <iostream>
#include <iomanip>
using namespace std;
/*
int main() {
     cout << left << setw(10) << "Name" << setw(10) << "Age" << endl;
     cout << left << setw(10) << "suno" << setw(10) << "20" << endl;
      cout << right << setw(10) << "munab" << setw(10) << "15" << endl;
    return 0;
}
*/

int main()
{
    cout <<setfill('#');
    cout << left << setw(10) << "Name" << setw(10) << "Age" << endl;
    cout << left << setw(10) << "suno" << setw(10) << "20" << endl;
    cout << left << setw(10) << "munab" << setw(10) << "15" << endl;
    return 0;
}