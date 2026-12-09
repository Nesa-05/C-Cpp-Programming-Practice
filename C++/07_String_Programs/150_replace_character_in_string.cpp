#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    char oldChar, newChar;
    getline(cin, s);
    cin >> oldChar >> newChar;
    for (char &c : s) {
        if (c == oldChar)
            c = newChar;
    }
    cout << s;
    return 0;
}