#include <iostream>
using namespace std;
int main() {
    int row,col;
    int zero=0,nonzero=0;
    cin >> row >> col;
    int a[row][col];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
    if(a[i][j] == 0)
                zero++;
            else
                nonzero++;
        }
    }
    cout << "Zero elements = " << zero << endl;
    cout << "Non-zero elements = " << nonzero;
    return 0;
}