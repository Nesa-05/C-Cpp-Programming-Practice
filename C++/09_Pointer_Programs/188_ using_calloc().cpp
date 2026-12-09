#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int *p = (int*)calloc(5, sizeof(int));
    if (p == NULL)
        return 0;
    for (int i = 0; i < 5; i++) {
        cout << p[i] << " ";
    }
    free(p);
    return 0;
}