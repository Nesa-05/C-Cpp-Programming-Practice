#include <iostream>
using namespace std;
int main() {
    int row,col;
    bool upper=true;
    cin >> row >> col;
    int a[row][col];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }
    for(int i = 0; i < row; i++) {
        for(int j=0; j<i; j++){
           if(a[i][j] != 0) {
                upper = false;
            }
        }
    }
    if(upper== true)
        cout << "Upper Triangular Matrix";
    else
        cout << "Not Upper Triangular Matrix";
    return 0;
}