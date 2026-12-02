/*
Topic-004:String Iterators in C++:
- s.begin(): Points to the first character (index 0).
- s.end(): Points one position past the last character (do not dereference).
*/

#include <bits/stdc++.h>

using namespace std;

int main() {
    string s = "hello";

    cout << "First char (*s.begin()): " << *s.begin() << '\n';            // 'h'
    cout << "Last char (*(s.end() - 1)): " << *(s.end() - 1) << '\n';    // 'o'

    for (auto it = s.begin(); it != s.end(); it++) {                      // Traverse from start to end
        cout << *it << ' ';                                               // Print each character
    }
    cout << '\n';

    sort(s.begin(), s.end());                                             // Sort using begin() and end()
    cout << "Sorted: " << s << '\n';                                      // "ehllo"

    return 0;
}