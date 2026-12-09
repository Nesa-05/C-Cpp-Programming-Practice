#include <iostream>
using namespace std;
int main() {
    int x = 10;
    int *p = &x;
    int **q = &p;
    cout << "Value of x = " << x << endl;
    cout << "Using pointer = " << *p << endl;
    cout << "Using pointer to pointer = " << **q << endl;
    return 0;
}