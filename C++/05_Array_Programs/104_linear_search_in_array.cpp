#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, num;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >> num;
    for(int i=0; i<n; i++) {
        if(a[i] == num) {
            cout << "Found";
            return 0;}
    }
    cout << "Not Found";
    return 0;
}