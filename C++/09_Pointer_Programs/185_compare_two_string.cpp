#include <iostream>
using namespace std;
int main() {
    char a[] = "hello";
    char b[] = "nesa";
    char *p = a;
    char *q = b;
    while (*p == *q && *p != '\0') {
        p++;
        q++;
    }
    if (*p == *q)
        cout << "Strings are equal";
    else
        cout << "Strings are not equal";
    return 0;
}