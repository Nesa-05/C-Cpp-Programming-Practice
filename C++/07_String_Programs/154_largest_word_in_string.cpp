#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    string word = "", largest = "";
    for (char ch : s) {
        if (ch != ' ') {
            word += ch;
        }
        else {
            if (word.length() > largest.length())
                largest = word;
            word = "";
        }
    }
    if (word.length() > largest.length())
        largest = word;
    cout << "Largest word: " << largest;
    return 0;