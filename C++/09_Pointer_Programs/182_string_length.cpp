#include <iostream>
using namespace std;
int main() {
    char str[] = "Nesa";
    char *p = str;
    int length = 0;
    while (*p != '\0') {
        length++;
        p++;
    }
    cout << "String length = " << length;
    return 0;
}