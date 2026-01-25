#include <iostream>
using namespace std;

int power(int base, int exponent = 2) {
    int result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int base, exp;
    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent (enter -1 to use default 2): ";
    cin >> exp;

    if (exp == -1) {
        cout << "Result: " << power(base) << endl;     // default exponent = 2
    } else {
        cout << "Result: " << power(base, exp) << endl;
    }

    return 0;
}
