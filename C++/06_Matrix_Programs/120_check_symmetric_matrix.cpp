#include <iostream>
using namespace std;
int main() {
    int row,col;
    bool symmetric=true;
    cin >> row >> col;
    int a[row][col];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }
    for(int i = 0; i < row; i++) {
        for(int j=0; j<col; j++){
           if(a[i][j] != a[j][i]) {
                symmetric = false;
            }
        }
    }
    if(symmetric== true)
        cout << "Symmetric Matrix";
    else
        cout << "Not Symmetric Matrix";

    return 0;
}