#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    for(int x : a) {
        if(x % 2 == 0)
            cout <<"\nEven: " << x << " ";
    }
    for(int x : a) {
        if(x % 2 != 0)
            cout << "\nOdd: " << x << " ";
    }
    return 0;
}