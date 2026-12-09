#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream file("students.txt");
    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) {
        string name;
        int roll;
        float cgpa;
        cout << "\nEnter Student " << i << " Information\n";
        cout << "Name: ";
        cin >> name;
        cout << "Roll: ";
        cin >> roll;
        cout << "CGPA: ";
        cin >> cgpa;
        file << "Name: " << name << endl;
        file << "Roll: " << roll << endl;
        file << "CGPA: " << cgpa << endl;
        file << endl;
    }
    file.close();
    cout << "\nStudent records saved successfully!";
    return 0;
}