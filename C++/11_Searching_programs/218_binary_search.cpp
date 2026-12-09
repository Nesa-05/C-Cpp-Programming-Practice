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
    int low=0,high=n-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==find){
            cout << mid+1;
            return 0;
        }
        else if(a[mid]<find){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    cout << "Not Found.";
    return 0;
}
