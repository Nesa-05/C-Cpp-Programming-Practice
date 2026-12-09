#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, position, value;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >> position >> value;
    a.insert(a.begin() + position, value);
    for(int x : a)
        cout << x << " ";
    return 0;
}