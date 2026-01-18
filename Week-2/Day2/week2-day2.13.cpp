#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    int freq[26] = {0};

    for (char c : s) {
        if (isalpha(static_cast<unsigned char>(c))) {
            c = static_cast<char>(tolower(c));
            freq[c - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << static_cast<char>('a' + i) << ":" << freq[i] << " ";
        }
    }

    return 0;
}
