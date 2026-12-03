/*
Topic 002: Sort string using sort() function
Sort String Characters in Ascending Order:
- sort(s.begin(), s.end()) sorts characters in place by ASCII value.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;                                         // Read input word (no spaces)

    sort(s.begin(), s.end());                         // Sort characters in ascending order

    cout << s << '\n';                                // Output sorted string
    return 0;
}