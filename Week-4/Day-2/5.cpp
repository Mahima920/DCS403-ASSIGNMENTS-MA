#include <iostream>
using namespace std;

int main() {
    int a[3][3];

    cout << "Q5: Enter 9 elements for 3x3 matrix:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Transpose:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << a[j][i] << " ";
        }
        cout << endl;
    }

    return 0;
}
