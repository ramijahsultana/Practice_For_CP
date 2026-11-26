#include <bits/stdc++.h>
using namespace std;

class Product {
public:
    string name, description;
    double price;

    void display() {
        cout << name << " " << description << " " << price << endl;
    }
};

int main() {
    Product p1, p2;

    p1.name = "Phone";
    p1.description = "Smartphone";
    p1.price = 20000;

    p2.name = "Laptop";
    p2.description = "Gaming";
    p2.price = 80000;

    p1.display();
    p2.display();

    return 0;
}