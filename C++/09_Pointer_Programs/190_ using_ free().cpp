#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int *p = (int*)malloc(sizeof(int));
    if (p == NULL)
        return 0;
    *p = 100;
    cout << "Value = " << *p << endl;
    free(p);
    p = NULL;
    cout << "Memory released";
    return 0;
}