#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    string sum = "";
    for (char c : s) {
        if (sum.find(c) == string::npos) {
            sum += c;
        }
    }
    cout << sum;
    return 0;
}