#include <iostream>
using namespace std;
int main() {
    int a[9] = {1, 2, 3, 4, 5,6,7,8,9};
    int *p = a;
    int *q = a + 8;
    while (p < q) {
        int temp = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
    cout << "Reversed array: ";
    for (int i = 0; i < 9; i++) {
        cout << a[i] << " ";
    }
    return 0;
}