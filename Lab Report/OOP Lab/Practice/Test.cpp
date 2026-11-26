#include <bits/stdc++.h>
using namespace std;

float area(int r) {
    return 3.14 * r * r;
}

float area(float r) {
    return 3.14 * r * r;
}

int main() {
    int r1;
    float r2;

    cin >> r1 >> r2;

    cout << area(r1) << endl;
    cout << area(r2);

    return 0;
}