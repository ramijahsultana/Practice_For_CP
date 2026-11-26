#include <bits/stdc++.h>
using namespace std;

class Library {
public:
    string title, author;
    int year;

    void display() {
        cout << title << " " << author << " " << year << endl;
    }
};

int main() {
    Library b1, b2, b3;

    b1.title = "C++";
    b1.author = "Bjarne";
    b1.year = 2013;

    b2.title = "DSA";
    b2.author = "Mark";
    b2.year = 2015;

    b3.title = "OOP";
    b3.author = "John";
    b3.year = 2020;

    b1.display();
    b2.display();
    b3.display();

    return 0;
}