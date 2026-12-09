#include <bits/stdc++.h>
using namespace std;
int Armstrong(int N) {
    int rem,sum=0,ori;
    ori=N;
    while(N!=0){
    rem=N%10;
    sum=sum+rem*rem*rem;
    N=N/10;}
    return ori==sum;
}
int main() {
    int n;
    cin >> n;
    if(Armstrong(n)){
        cout << "Armstrong Number.";
    }
    else {
        cout << "Not Armstrong Number.";
    }
    return 0;
}