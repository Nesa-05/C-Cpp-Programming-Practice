#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file("student.txt");
    char ch;
    int count = 0;
    while(file.get(ch)) {
        count++;
    }
    file.close();
    cout << "Total characters = " << count;
    return 0;
}