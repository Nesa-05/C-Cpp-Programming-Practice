#include <bits/stdc++.h>
using namespace std;
void GCD(int x,int y){
    int gcd;
    for(int i=1; i<=x && i<=y; i++){
        if(x%i==0 && y%i==0){
            gcd=i;
        }
    }
    cout << gcd;
}
int main() {
    int a,b;
    cin >> a >> b;
    GCD(a,b);
}