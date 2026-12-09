#include <bits/stdc++.h>
using namespace std;
void Array(int N){
    int a[N];
    for(int i=0;i<N; i++){
        cin >> a[i];
    }
    int sum=0;
    for(int i=0;i<N; i++){
        sum+=a[i];
    }
    cout << sum;
}
int main() {
    int n;
    cin >> n;
    Array(n);
}