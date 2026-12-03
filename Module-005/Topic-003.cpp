/*
Topic 003: Range-Based For Loop
- 'for (char c : s)' iterates through each character by value.
- Using 'char &c' lets you modify characters in place.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;                                         // Read input word (no spaces)

    for (char c : s) {                                // Iterate over each character in s
        cout << c << '\n';                            // Print character on its own line
    }

    return 0;
}