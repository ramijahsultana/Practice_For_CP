#include <bits/stdc++.h>
using namespace std;

class Rectangle {
public:
    int width, height;

    int calculate_area() {
        return width * height;
    }

    int calculate_perimeter() {
        return 2 * (width + height);
    }
};

int main() {
    Rectangle r;
    cin >> r.width >> r.height;

    cout << r.calculate_area() << endl;
    cout << r.calculate_perimeter();

    return 0;
}