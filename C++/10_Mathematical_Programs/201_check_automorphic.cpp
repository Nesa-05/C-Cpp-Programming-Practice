#include <iostream>
using namespace std;
int main() {
    int n, ori,square,count=0;
    cin >> n;
    int divisor=1;
    square=n*n;
    ori=n;
    while(n!=0){
        count ++;
        n/=10;
    }
    for(int i=1; i<=count; i++){
       divisor*=10;
    }
    if (square%divisoe== n)
        cout << "Automorphic";
    else
        cout << "Not Automorphic";
    return 0;
}
