#include <bits/stdc++.h>
using namespace std;
struct Student {
    string name;
    int roll;
    float cgpa;
};
int main() {
    Student s;
    cin >> s.name;
    cin >> s.roll;
    cin >> s.cgpa;
    cout << "Name: " << s.name << endl;
    cout << "Roll: " << s.roll << endl;
    cout << "CGPA: " << s.cgpa << endl;
    return 0;
}