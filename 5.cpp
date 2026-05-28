#include <iostream>
#include <string>
#include <map>

using namespace std;

int main() {
    string s;
    cin >> s;

    map<char, int> mp;

    mp['('] = 0;
    mp['['] = 0;
    mp['{'] = 0;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            mp[c]++;
        }
        else if (c == ')') {
            mp['(']--;
        }
        else if (c == ']') {
            mp['[']--;
        }
        else if (c == '}') {
            mp['{']--;
        }

        if (mp['('] < 0 || mp['['] < 0 || mp['{'] < 0) {
            cout << "NO";
            return 0;
        }
    }

    if (mp['('] == 0 && mp['['] == 0 && mp['{'] == 0) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}