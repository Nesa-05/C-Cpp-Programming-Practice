#include <iostream>
using namespace std;
int main() {
    int a = 10, b = 20;
    int *p = &a, *q = &b;
    int sum = *p + *q;
    cout << "Sum = " << sum << endl;
    return 0;
}