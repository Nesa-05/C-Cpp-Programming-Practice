#include <bits/stdc++.h>
using namespace std;
int Prime(int N) {
    int prime = 1;
    if(N<=1){
        prime=0;
    }
    for (int i = 2; i < N; i++) {
        if(N%i==0){
            prime=0;
        }
    }
    return prime;
}
int main() {
    int n;
    cin >> n;
    if(Prime(n)){
        cout << "Prime Number.";
    }
    else {
        cout << "Not Prime Number.";
    }
    return 0;
}