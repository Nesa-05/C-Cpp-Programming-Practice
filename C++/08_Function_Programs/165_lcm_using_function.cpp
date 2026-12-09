#include <bits/stdc++.h>
using namespace std;
void LCM(int x,int y){
    int gcd,lcm;
    for(int i=1; i<=x && i<=y; i++){
        if(x%i==0 && y%i==0){
            gcd=i;
        }
    }
    lcm=(x*y)/gcd;
    cout << lcm;
}
int main() {
    int a,b;
    cin >> a >> b;
    LCM(a,b);
}