#include <iostream>
#include<cmath>
using namespace std;
int main() {
    int n, original, result = 0,count=0,rem;
    cin >> n;
    while(n!=0){
        n/=10;
        count ++;
    }
    original = n;
    while (n > 0) {
        rem = n % 10;
        result = result+pow(rem,count);
        n = n / 10;
    }
    if (original == result)
        cout << "Armstrong";
    else
        cout << "Not Armstrong";
    return 0;
}
