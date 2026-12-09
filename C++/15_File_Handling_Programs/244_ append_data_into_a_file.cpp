#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream file("student.txt", ios::app);
    file << "Department: CSE" << endl;
    file << "University: Prime University" << endl;
    file.close();
    cout << "Data appended successfully!";
    return 0;
}