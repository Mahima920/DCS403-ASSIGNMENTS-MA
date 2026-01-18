#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double num;
    cout << "Number: ";
    cin >> num;

    cout << "Square root of " << fabs(num) << " = " << sqrt(fabs(num)) << "\n";
    cout << "2 raised to power 3 = " << pow(2, 3) << "\n";
    cout << "Absolute value of " << num << " = " << fabs(num) << "\n";

    return 0;
}
