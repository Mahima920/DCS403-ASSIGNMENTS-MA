#include <iostream>
using namespace std;

int main() {
    int a[2][3];
    int sum = 0;

    cout << "Q2: Enter 6 elements for 2x3 array:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
            sum += a[i][j];
        }
    }

    cout << "Sum = " << sum << endl;
    return 0;
}
