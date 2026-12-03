/*
Topic 001: string Constructors in C++:
- Direct literal initialization
- First n characters from a C-style string
- Substring starting from a given index in another string
- Repeated single character (count, char)
*/

#include <iostream>
#include <string>

using namespace std;

int main() {
    string s1 = "hello world";                        // Full string -> "hello world"
    string s2("Hello world", 4);                      // First 4 chars -> "Hell"
    string t(s1, 2);                                  // From index 2 to end -> "llo world"
    string s3(5, 'A');                                // Five 'A' characters -> "AAAAA"

    cout << s1 << '\n';
    cout << s2 << '\n';
    cout << t << '\n';
    cout << s3 << '\n';

    return 0;
}