#include <iostream>
namespace MySpace {
    int num = 10;
}

int main() {
    cout << MySpace::num; // accessing variable from namespace using ::
    return 0;
}

