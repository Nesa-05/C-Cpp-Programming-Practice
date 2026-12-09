#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream file("student.txt");
    if(file.is_open()) {
        cout << "File created successfully!";
        file.close();
    }
    else {
        cout << "File creation failed!";
    }
    return 0;
}