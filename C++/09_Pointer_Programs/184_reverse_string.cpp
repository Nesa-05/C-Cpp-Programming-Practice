#include <iostream>
using namespace std;
int main() {
    char str[] = "Nesa";
    char *p = str;
    char *q = str;
    while (*q != '\0') {
        q++;
    }
    q--;
    while (p < q) {
        char temp = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
    cout << "Reversed string = " << str;
    return 0;
}