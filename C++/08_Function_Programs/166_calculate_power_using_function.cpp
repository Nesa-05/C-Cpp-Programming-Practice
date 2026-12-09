#include <bits/stdc++.h>
using namespace std;
void Power(int b,int e){
    int result=1;
    for(int i=1; i<=e; i++){
        result*=b;
    }
    cout << result;
}
int main() {
    int base,exponent;
    cin >> base >> exponent;
    Power(base,exponent);
}