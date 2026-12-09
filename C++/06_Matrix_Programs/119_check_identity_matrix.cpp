#include <iostream>
using namespace std;
int main() {
    int row,col;
    bool identity=true;
    cin >> row >> col;
    int a[row][col];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }
    for(int i = 0; i < row; i++) {
        for(int j=0; j<col; j++){
           if(i == j && a[i][j] != 1) {
                identity = false;
            }
            if(i != j && a[i][j] != 0) {
                identity = false;}
        }
    }
    if(identity==true)
        cout << "Identity Matrix";
    else
        cout << "Not Identity Matrix";
    return 0;
}