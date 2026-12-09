#include <bits/stdc++.h>
using namespace std;
int main() {
    string s , r;
    getline(cin, s);
    getline(cin, r);
    sort(s.begin(), s.end());
    sort(r.begin(), r.end());
    if (s == r)
        cout << "Anagram";
    else
        cout << "Not Anagram";
    return 0;
}