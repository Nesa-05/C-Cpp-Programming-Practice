#include <bits/stdc++.h>
using namespace std;
int reverseNum(int N, int rev) {
    if(N == 0)
        return rev;
    rev = rev * 10 + N % 10;
    return reverseNum(N / 10, rev);
}
int main() {
    int n;
    cin >> n;
    cout << reverseNum(n, 0);
    return 0;
}