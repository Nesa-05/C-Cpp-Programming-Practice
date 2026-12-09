#include <iostream>
using namespace std;
int main() {
    int n, product = 1;
    cin >> n;
    if (n == 0)
        product = 0;
    else {
        while (n != 0) {
            product *= n % 10;
            n /= 10;
        }
    }
    cout << product;
    return 0;
}