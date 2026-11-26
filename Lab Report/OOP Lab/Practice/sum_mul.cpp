#include <bits/stdc++.h>
using namespace std;

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
float divi(int a, int b) { return (float)a / b; }

int main() {
    int a, b;
    cin >> a >> b;

    cout << "Sumation = " <<add(a,b) << endl;
    cout << "Subtraction = " << sub(a,b) << endl;
    cout << "Product = " << mul(a,b) << endl;
    cout << "Division = " << divi(a,b) << endl;

    return 0;
}