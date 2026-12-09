#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    getline(cin, s);
   for(int i = 0; i < s.length(); i++) {
        bool alreadyPrinted = false;
        for(int k = 0; k < i; k++) {
            if(s[i] == s[k]) {
                alreadyPrinted = true;
                break;
            }
        }
        if(alreadyPrinted)
            continue;
        int count = 0;
        for(int j = 0; j < s.length(); j++) {
            if(s[i] == s[j])
                count++;
        }
        cout << s[i] << " = " << count << endl;
    }
    return 0;
}