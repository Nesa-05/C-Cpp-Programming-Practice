#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int *p = (int*)malloc(sizeof(int));
    if (p == NULL)
        return 0;
    *p = 50;
    cout << "Value = " << *p;
    free(p);
    return 0;
}