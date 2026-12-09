#include <iostream>
using namespace std;
int main() {
    int row,col;
    bool lower=true;
    cin >> row >> col;
    int a[row][col];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }
    for(int i = 0; i < row; i++) {
        for(int j=i+1; j<i; j++){
           if(a[i][j] != 0) {
                lower = false;
            }
        }
    }
    if(lower)
        cout << "Lower Triangular Matrix";
    else
        cout << "Not Lower Triangular Matrix";
    return 0;
}