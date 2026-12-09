#include <bits/stdc++.h>
using namespace std;
void Array(int N){
    int a[N];
    for(int i=0;i<N; i++){
        cin >> a[i];
    }
    int max=a[0];
    for(int i=0;i<N; i++){
        if(max<a[i]){
            max=a[i];
        }
    }
    cout << max;
}
int main() {
    int n;
    cin >> n;
    Array(n);
}