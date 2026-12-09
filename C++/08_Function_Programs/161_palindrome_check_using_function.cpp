#include <bits/stdc++.h>
using namespace std;
int Palindrome(int N) {
    int rem,rev=0,ori;
    ori=N;
    while(N!=0){
    rem=N%10;
    rev=rev*10+rem;
    N=N/10;}
    return ori==rev;
}
int main() {
    int n;
    cin >> n;
    if(Palindrome(n)){
        cout << "Palindrome Number.";
    }
    else {
        cout << "Not Palindrome Number.";
    }
    return 0;
}