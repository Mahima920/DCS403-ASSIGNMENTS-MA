#include <iostream>
using namespace std;

long long powerTail(int a, int b, long long result = 1) {
    if (b == 0) return result;
    return powerTail(a, b - 1, result * a);
}

int main() {
    int a, b;
    cout << "Enter base: ";
    cin >> a;
    cout << "Enter exponent: ";
    cin >> b;

    cout << a << "^" << b << " = " << powerTail(a, b) << endl;
    return 0;
}
