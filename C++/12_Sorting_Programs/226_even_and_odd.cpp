#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[n];
    vector<int> even, odd;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        if(a[i] % 2 == 0) {
            even.push_back(a[i]);
        }
        else {
            odd.push_back(a[i]);
        }
    }
    sort(even.begin(), even.end());
    sort(odd.begin(), odd.end());
    cout << "Even numbers: ";
    for(int x : even) {
        cout << x << " ";
    }
    cout << "\nOdd numbers: ";
    for(int x : odd) {
        cout << x << " ";
    }
    return 0;
}