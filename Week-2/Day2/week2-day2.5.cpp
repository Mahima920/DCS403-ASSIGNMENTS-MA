#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (islower(static_cast<unsigned char>(ch))) {
        cout << "Uppercase: " << static_cast<char>(toupper(ch)) << "\n";
    } else if (isupper(static_cast<unsigned char>(ch))) {
        cout << "Lowercase: " << static_cast<char>(tolower(ch)) << "\n";
    } else {
        cout << "Not an alphabet letter.\n";
    }

    return 0;
}
