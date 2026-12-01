 /*
Topic-002:String Element Access in C++:
- s[i] and s.at(i) access the character at index i.
- s.front() accesses the first character; s.back() accesses the last character.
*/

#include <bits/stdc++.h>

using namespace std;

int main() {
    string s;
    cin >> s;                                         // Read a single word (no spaces)

    cout << "s[0]: " << s[0] << '\n';                 // First character (index 0)
    cout << "s.at(1): " << s.at(1) << '\n';           // Second character with bounds check
    cout << "front(): " << s.front() << '\n';         // First character
    cout << "back(): " << s.back() << '\n';           // Last character

    return 0;
}