#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for(int &x : a) cin >> x;
    for(int &x : b) cin >> x;
    a.insert(a.end(), b.begin(), b.end());
    for(int x : a)
        cout << x << " ";
    return 0;
}
