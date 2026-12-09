#include <bits/stdc++.h>
using namespace std;
int sum(int N) {
    if(N == 0)
        return 0;
    return N + sum(N - 1);
}
int main() {
    int n;
    cin >> n;
    cout << sum(n);
    return 0;
}