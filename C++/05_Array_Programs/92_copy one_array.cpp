#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++)
        cin >> a[i];
    vector<int> b = a;
    for(int x : b)
        cout << x << " ";
    return 0;
}
