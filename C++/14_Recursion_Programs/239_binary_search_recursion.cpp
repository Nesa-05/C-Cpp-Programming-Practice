#include <bits/stdc++.h>
using namespace std;
int binary(int a[], int low, int high, int key) {
    if(low > high)
        return -1;
    int mid = (low + high) / 2;
    if(a[mid] == key)
        return mid;
    if(key < a[mid])
        return binary(a, low, mid - 1, key);
    return binary(a, mid + 1, high, key);
}
int main() {
    int n, key;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> key;
    int result = binary(a, 0, n - 1, key);
    if(result == -1)
        cout << "Element not found";
    else
        cout << "Element found at index " << result;
    return 0;
}
