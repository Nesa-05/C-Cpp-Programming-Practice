#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double n;
    cin >> n;
    if (n >= 0)
        cout << sqrt(n);
    else
        cout << "Invalid Input";
    return 0;
}
