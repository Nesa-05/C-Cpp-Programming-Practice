#include <bits/stdc++.h>
using namespace std;
void Fibonacci(int N){
    int n1=0,n2=1,next;
    next=n1+n2;
    cout << n1 << " " << n2 << " ";
    for(int i=3; i<=N; i++){
        cout << next << " ";
        n1=n2;
        n2=next;
        next=n1+n2;
    }
}
int main() {
    int n;
    cin >> n;
    Fibonacci(n);
}