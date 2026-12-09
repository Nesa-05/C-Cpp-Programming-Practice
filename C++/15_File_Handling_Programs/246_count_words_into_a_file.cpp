#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream file("student.txt");
    string word;
    int count = 0;
    while(file >> word) {
        count++;
    }
    file.close();
    cout << "Total words = " << count;
    return 0;
}