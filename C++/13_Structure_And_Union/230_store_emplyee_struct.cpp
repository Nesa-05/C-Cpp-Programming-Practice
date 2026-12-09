#include <bits/stdc++.h>
using namespace std;
struct Employee {
    string name;
    int id;
    float salary;
};
int main() {
    Employee e;
    cin >> e.name;
    cin >> e.id;
    cin >> e.salary;
    cout << "Name: " << e.name << endl;
    cout << "ID: " << e.id << endl;
    cout << "Salary: " << e.salary << endl;
    return 0;
}