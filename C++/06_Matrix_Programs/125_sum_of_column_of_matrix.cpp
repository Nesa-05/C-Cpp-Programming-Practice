#include <iostream>
using namespace std;
int main() {
    int row,col;;
    cin >> r >> c;
    int a[row][col];
    for(int i = 0; i < row; i++) {
        for(int j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }
    for(int j = 0; j < col; j++) {
        int sum = 0;

        for(int i = 0; i < row; i++) {
            sum += a[i][j];
        }
        cout << "Column " << j + 1 << " sum = " << sum << endl;
    }
    return 0;
}