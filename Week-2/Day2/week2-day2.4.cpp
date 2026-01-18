#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (isalpha(static_cast<unsigned char>(ch))) {
        cout << ch << " is a letter.\n";
    } else if (isdigit(static_cast<unsigned char>(ch))) {
        cout << ch << " is a digit.\n";
    } else {
        cout << ch << " is a special character.\n";
    }

    return 0;
}
