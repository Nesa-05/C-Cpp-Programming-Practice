#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    int count=0;
    getline(cin, s);
    for (char c : s) {
        if (c >= 'A' && c <= 'Z')
            count++;
    }
    cout << count;
    return 0;
}