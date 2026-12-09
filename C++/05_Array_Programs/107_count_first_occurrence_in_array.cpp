#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, num;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >>num;
    for(int i=0; i<n; i++) {
        if(a[i] == num) {
            cout << i;
            return 0;
        }
    }
    cout << -1;
    return 0;
}