#include <iostream>
using namespace std;
int main() {
    char str[] = "Nesa";
    char copy[20];
    char *p = str;
    char *q = copy;
    while (*p != '\0') {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';
    cout << "Copied string = " << copy;
    return 0;
}