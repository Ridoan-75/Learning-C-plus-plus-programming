/*
Topic 005: String input with space
- 'cin >> x' leaves the trailing '\n' in the input buffer.
- 'cin.ignore()' discards that newline so 'getline(cin, s)' reads the actual text line.
*/

#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
    cin >> x;                                         // Read integer; leaves '\n' in buffer

    cin.ignore();                                     // Ignore the leftover '\n' character

    string s;
    getline(cin, s);                                  // Read full line including spaces

    cout << x << '\n';
    cout << s << '\n';

    return 0;
}