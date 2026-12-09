#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int *p = (int*)malloc(2 * sizeof(int));
    if (p == NULL)
        return 0;
    p[0] = 10;
    p[1] = 20;
    int *temp = (int*)realloc(p, 4 * sizeof(int));
    if (temp == NULL) {
        free(p);
        return 0;
    }
    p = temp;
    p[2] = 30;
    p[3] = 40;
    for (int i = 0; i < 4; i++) {
        cout << p[i] << " ";
    }
    free(p);
    return 0;}