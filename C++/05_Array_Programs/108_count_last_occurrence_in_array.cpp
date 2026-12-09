#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, key;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >> key;
    for(int i=n-1; i>=0; i--) {
        if(a[i] == key) {
            cout << i;
            return 0;
        }
    }
    cout << -1;
    return 0;
}