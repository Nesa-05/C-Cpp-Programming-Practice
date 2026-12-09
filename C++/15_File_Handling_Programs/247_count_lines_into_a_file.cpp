#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file("student.txt");
    string line;
    int count = 0;
    while(getline(file, line)) {
        count++;
    }
    file.close();
    cout << "Total lines = " << count;
    return 0;
}