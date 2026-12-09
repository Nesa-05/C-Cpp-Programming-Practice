#include <bits/stdc++.h>
using namespace std;
int main() {
    string s,ori;
    getline(cin, s);
    ori=s;
    reverse(ori.begin(),ori.end());
    if(s==ori){
        cout<< "Palindrom ";
    }
    else{
        cout << "Not Palindrom";
    }
    return 0;
}