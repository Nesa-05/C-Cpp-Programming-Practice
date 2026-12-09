#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, position;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >> position;
    a.erase(a.begin() + position);
    for(int x : a)
        cout << x << " ";
    return 0;
}