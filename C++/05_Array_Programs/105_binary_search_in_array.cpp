#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, num;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >> num;
    sort(a.begin(), a.end());
    if(binary_search(a.begin(), a.end(), num))
        cout << "Found";
    else
        cout << "Not Found";
    return 0;
}