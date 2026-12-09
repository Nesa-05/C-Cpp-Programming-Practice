#include <bits/stdc++.h>
using namespace std;
struct Student {
    string name;
    int age,id;
    float cgpa;
};
int main() {
    Student a;
    a.name = "Nesa";
    a.age = 21;
    a.id=12340;
    a.cgpa = 4.00;
    cout << "Name: " << a.name << endl;
    cout << "Age: " << a.age << endl;
    cout << "ID: " << a.id << endl;
    cout << "CGPA: " << a.cgpa << endl;
    return 0;
}