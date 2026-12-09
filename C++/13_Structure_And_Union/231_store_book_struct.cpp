#include <bits/stdc++.h>
using namespace std;
struct Book {
    string title;
    string author;
    float price;
};
int main() {
    Book b;
    cin >> b.title;
    cin >> b.author;
    cin >> b.price;
    cout << "Title: " << b.title << endl;
    cout << "Author: " << b.author << endl;
    cout << "Price: " << b.price << endl;
    return 0;
}