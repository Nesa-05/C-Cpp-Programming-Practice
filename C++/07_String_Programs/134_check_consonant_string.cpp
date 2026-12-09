#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    int count=0;
    getline(cin, s);
    for(char c : s){
        if ((c >= 'a' && c <= 'z') ||
            (c >= 'A' && c <= 'Z')) {
        if(!(c=='a' || c=='e' || c=='i' || c=='o' || c=='u' || c=='A' || c=='E' || c=='O' || c=='U' || c=='I')){
            count++;
        }
    }
    }
    cout << count;
    return 0;
}