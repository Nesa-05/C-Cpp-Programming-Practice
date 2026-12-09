#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    char c;
    getline(cin, s);
    cin >> c;
    int pos = s.rfind(c);
    if (pos != string::npos)
        cout << "Last occurrence at index: " << pos;
    else
        cout << "Character not found";
    return