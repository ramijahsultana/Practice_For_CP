#include <bits/stdc++.h>
using namespace std;

class Book {
private:
    string title, author;
    int id, pages;

public:
    void input() {
        cin >> title >> author >> id >> pages;
    }

    void display() {
        cout << title << " " << author << " " << id << " " << pages << endl;
        cout << "Reading Time: " << pages * 2 << " minutes\n";
    }

    int getPages() {
        return pages;
    }

    void showMax(Book b) {
        if(pages > b.pages)
            display();
        else
            b.display();
    }
};

int main() {
    Book b1, b2;
    b1.input();
    b2.input();

    b1.showMax(b2);

    return 0;
}