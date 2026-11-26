#include <bits/stdc++.h>
using namespace std;

class Shape {
public:
    int width, height;

    int areaRectangle() {
        return width * height;
    }

    int perimeterRectangle() {
        return 2 * (width + height);
    }

    int areaSquare() {
        return height * height;
    }

    int perimeterSquare() {
        return 4 * height;
    }
};

int main() {
    Shape rect, sq;

    rect.width = 5;
    rect.height = 10;

    sq.height = 4;

    cout << rect.areaRectangle() << endl;
    cout << rect.perimeterRectangle() << endl;

    cout << sq.areaSquare() << endl;
    cout << sq.perimeterSquare() << endl;

    return 0;
}