#include <iostream>
using namespace std;

void square(int n) {
    cout << "Square inside function: " << (n * n) << endl;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    square(num);

    cout << "Number in main after function call: " << num << endl;
    return 0;
}
