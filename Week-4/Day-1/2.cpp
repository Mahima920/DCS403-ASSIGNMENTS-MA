#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[100];

    cout << "Q2: Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    cout << "Maximum element is: " << max << endl;

    return 0;
}
