#include <bits/stdc++.h>
using namespace std;
int main() {
    int row1,col1,row2,col2;
    cin >> row1 >> col1;
    int a[row1][col1];
    for(int i=0; i<row1; i++){
        for(int j=0; j<col1; j++){
            cin >> a[i][j];
        }
    }
    cin >> row2 >> col2;
    int b[row2][col2];
    int c[row1][col2]={0};
    for(int i=0; i<row2; i++){
        for(int j=0; j<col2; j++){
            cin >> b[i][j];
        }
    }
    for(int i=0; i<row1; i++){
        for(int j=0; j<col2; j++){
            for(int k=0; k<col1;k++){
            c[i][j]+=a[i][k]*b[k][j];
                
            }
            cout << c[i][j] << " ";
        }
        cout << endl;
        
    }
        return 0;
}