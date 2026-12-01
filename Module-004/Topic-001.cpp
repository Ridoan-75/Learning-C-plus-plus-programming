/*
Topic-001: String Capacity Functions in C++:
- size(), max_size(), capacity(), empty() return values (can be printed directly).
- clear() and resize(n) modify the string and return void (call separately, not inside cout).
*/

#include <bits/stdc++.h>

using namespace std;

int main() {
    string s = "hello";

    cout << "size: " << s.size() << '\n';               // Current length (5)
    cout << "max_size: " << s.max_size() << '\n';       // Max possible string length
    cout << "capacity: " << s.capacity() << '\n';       // Allocated capacity (>= size)
    cout << "empty before clear: " << s.empty() << '\n';// 0 (false)

    s.clear();                                          // Clear string (returns void)
    cout << "empty after clear: " << s.empty() << '\n'; // 1 (true)
    cout << "size after clear: " << s.size() << '\n';   // 0

    s = "hello";
    s.resize(3);                                        // Shrink to 3 chars -> "hel"
    cout << "after resize(3): " << s << " (size: " << s.size() << ")\n";

    s.resize(6, '!');                                   // Expand to 6 chars, fill new spots with '!' -> "hel!!!"
    cout << "after resize(6, '!'): " << s << " (size: " << s.size() << ")\n";

    return 0;
}