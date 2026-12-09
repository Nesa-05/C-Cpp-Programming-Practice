#include <iostream>
#include<cmath>
using namespace std;
int main() {
    int n, original, result = 0,rem;
    cin >> n;
    original = n;
    while (n > 0) {
        rem = n % 10;
        int fact=1;
       for(int i=1; i<=rem; i++){
           fact*=i;
       }
       result+=fact;
        n = n / 10;
    }
    if (original == result)
        cout << "Strong";
    else
        cout << "Not Strong";
    return 0;
}