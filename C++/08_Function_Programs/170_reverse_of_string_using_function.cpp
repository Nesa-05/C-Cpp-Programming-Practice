#include <bits/stdc++.h>
using namespace std;
void Reverse(string SS){
   reverse(SS.begin(),SS.end());
    cout << SS;
}
int main() {
    string s;
    getline(cin,s);
    Reverse(s);
}
