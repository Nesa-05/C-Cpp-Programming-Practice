#include <iostream>
using namespace std;
int main() {
    int n, temp, sum = 0, product = 1;
    cin >> n;
    temp = n;
    while (temp > 0) {
        sum += temp%10;
        product *= temp%10;
        temp /= 10;
    }
    if (sum == product)
        cout << "Spy Number";
    else
        cout << "Not Spy Number";
    return 0;
}

