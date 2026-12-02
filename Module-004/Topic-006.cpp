/*
Stringstream in C++:
- 'stringstream ss(s)' wraps string 's' as a stream.
- 'while (ss >> word)' extracts space-separated words one by one until none remain.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin, s);                              // Read full line including spaces
    stringstream ss(s);                            // Create stringstream from s
    string word;
    int count = 0;

    while (ss >> word) {                           // Extract one word at a time
        cout << word << endl;                      // Print each word
        count++;                                   // Count total words
    }

    cout << count << endl;                         // Print word count
    return 0;
}