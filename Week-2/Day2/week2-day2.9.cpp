#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    string rev = s;
    reverse(rev.begin(), rev.end());

    if (s == rev) cout << "The string is a palindrome.\n";
    else cout << "The string is not a palindrome.\n";

    return 0;
}
