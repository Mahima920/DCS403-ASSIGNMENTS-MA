#include <iostream>
using namespace std;

int main() {
    int arr[5];

    cout << "Q1: Enter 5 integers:\n";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "You entered:\n";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
