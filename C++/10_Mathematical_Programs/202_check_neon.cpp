#include <iostream>
using namespace std;
int main() {
    int n,sum=0,digit,square;
    cin >> n;
    square=n*n;
    while(square!=0){
        digit=square%10;
        sum+=digit;
        square/=10;
    }
    if(sum==n){
        cout << "Neon Number.";
    }
    else{
        cout << " Not Neon Number.";
    }
    return 0;
}