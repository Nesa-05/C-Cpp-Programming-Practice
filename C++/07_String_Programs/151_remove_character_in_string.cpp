#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    char ch;
    getline(cin, s);
    cin >> ch;
    string result = "";
    for (char x : s) {
        if (x != ch)
            result += x;
    }
    cout << result;
    return 0;
}