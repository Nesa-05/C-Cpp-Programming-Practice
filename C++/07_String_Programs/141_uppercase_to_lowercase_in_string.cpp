#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    for (char &ch : s) {
        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;
    }
    cout << s;
    return 0;
}