#include <bits/stdc++.h>
using namespace std;

class Book {
public:
    string title;
    double price;

    void display() {
        cout << title << " - " << price << endl;
    }
};

int main() {
    Book b[3];

    for(int i = 0; i < 3; i++) {
        cin >> b[i].title >> b[i].price;
    }

    for(int i = 0; i < 3; i++) {
        b[i].display();
    }

    return 0;
}