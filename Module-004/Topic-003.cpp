/*
Topic-003:C++ String Modifiers:
- Appending/Adding: +=, append(), push_back(), insert()
- Replacing/Assigning: =, assign(), replace()
- Removing: pop_back(), erase()
*/

#include <bits/stdc++.h>

using namespace std;

int main() {
    string s = "hello";

    s += " world";                                    // 1. Append via += -> "hello world"
    s.append("!");                                    // 2. Append via append() -> "hello world!"
    s.push_back('?');                                 // 3. Push single char at end -> "hello world!?"
    s.pop_back();                                     // 4. Remove last char -> "hello world!"

    s.erase(5, 6);                                    // 7. Erase 6 chars starting at index 5 -> "hello!"
    s.insert(5, " cse");                              // 9. Insert " cse" at index 5 -> "hello cse!"
    s.replace(0, 5, "hi");                            // 8. Replace 5 chars from index 0 with "hi" -> "hi cse!"

    s.assign("reset");                                // 6. Assign new content -> "reset"
    s = "done";                                       // 5. Assign via '=' -> "done"

    cout << s << '\n';                                // Print final string
    return 0;
}