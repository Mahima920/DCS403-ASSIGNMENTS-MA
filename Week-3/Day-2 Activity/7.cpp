#include <iostream>
using namespace std;

int globalVar = 100;   // global variable

void demo() {
    int localVar = 10;          // local variable
    static int staticLocal = 0; // static local variable

    staticLocal++;

    cout << "Local: " << localVar << endl;
    cout << "Static Local: " << staticLocal << endl;
}

int main() {
    cout << "Global: " << globalVar << endl;

    cout << "First call:" << endl;
    demo();

    cout << "Second call:" << endl;
    demo();

    return 0;
}
