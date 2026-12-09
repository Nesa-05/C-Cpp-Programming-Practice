#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream file("student.txt");
    file << "Name: Nesa" << endl;
    file << "Roll: 101" << endl;
    file << "CGPA: 3.78" << endl;
    file.close();
    cout << "Data written successfully!";
    return 0;
}