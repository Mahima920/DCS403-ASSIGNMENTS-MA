#include <iostream>
using namespace std;

int main() {
    int a[3][3];

    cout << "Q3: Enter 9 elements for 3x3 matrix:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Row sums:\n";
    for (int i = 0; i < 3; i++) {
        int rowSum = 0;
        for (int j = 0; j < 3; j++) {
            rowSum += a[i][j];
        }
        cout << rowSum << " ";
    }
    cout << endl;

    cout << "Column sums:\n";
    for (int j = 0; j < 3; j++) {
        int colSum = 0;
        for (int i = 0; i < 3; i++) {
            colSum += a[i][j];
        }
        cout << colSum << " ";
    }
    cout << endl;

    return 0;
}
