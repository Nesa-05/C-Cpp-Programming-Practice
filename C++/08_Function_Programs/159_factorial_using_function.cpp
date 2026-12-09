#include <bits/stdc++.h>
using namespace std
int factorial(int N) {
    int fact = 1;
    for (int i = 1; i <= N; i++) {
        fact = fact * i;
    }
    return fact;
}
int main() {
    int n;
    cin >> n;
    cout << factorial(n);
    return 0;
}