#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, num, count = 0;
    cin >> n;
    vector<int> a(n);
    for(int &x : a)
        cin >> x;
    cin >> num;
    for(int x : a) {
        if(x == num)
            count++;
    }
    cout << count;
    return 0;
}