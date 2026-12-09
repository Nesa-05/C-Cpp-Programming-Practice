#include <bits/stdc++.h>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    string word = "", smallest = "";
    for (char ch : s) {
        if (ch != ' ') {
            word += ch;
        }
        else {
            if (smallest == "" || word.length() < smallest.length())
                smallest = word;
            word = "";
        }
    }
    if (smallest == "" || word.length() < smallest.length())
        smallest = word;
    cout << "Smallest word: " << smallest;
    return 0;
}