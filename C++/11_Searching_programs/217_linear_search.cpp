#include <bits/stdc++.h>
using namespace std;
int main() {
    int n,find;
    cin >> n; 
    int a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    cin >> find;
    for(int i=0; i<n; i++){
        if(a[i]==find){
            cout << i+1;
            return 0;
        }
    }
    cout << "Not Found.";
    return 0;
}
