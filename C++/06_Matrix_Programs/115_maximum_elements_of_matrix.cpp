#include <iostream>
using namespace std;
int main() {
    int row,col;
    cin >> row >> col;
    int a[row][col];
    int max=a[0][0];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            if(a[i][j]>max){
                max=a[i][j];
            }
        }
    }
    cout << max;
    return 0;
}