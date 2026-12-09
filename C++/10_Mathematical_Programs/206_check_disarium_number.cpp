#include <iostream>
using namespace std;
int main() {
    int n, temp, digits = 0, sum = 0;
    cin >> n;
    temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        int digitt = temp % 10;
        int power = 1;
        for (int i = 1; i <= digits; i++)
            power *= digitt;
        sum += power;
        digits--;
        temp /= 10;
    }
    if (sum == n)
        cout << "Disarium Number";
    else
        cout << "Not Disarium Number";
    return 0;
}