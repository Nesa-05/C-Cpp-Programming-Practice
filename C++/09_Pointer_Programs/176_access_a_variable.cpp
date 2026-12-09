#include <iostream>
using namespace std;
int main() {
    int x = 25;
    int *p = &x;
    cout << "Value of x = " << *p << endl;
    return 0;
}