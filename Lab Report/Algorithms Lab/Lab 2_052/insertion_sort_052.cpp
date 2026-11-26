#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
int main() {
    int n, a[200];
    cin >> n;

    for (int i = 0; i < n; i++) cin >> a[i];

    int shifts_and_comparisons = 0;

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0) {
            shifts_and_comparisons++; 
            if (a[j] > key) {
                a[j + 1] = a[j];  
                j--;
            } else {
                break; 
            }
        }
        a[j + 1] = key;
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "\nTotal operations (comparisons/shifts): " << shifts_and_comparisons << endl;

    return 0;
}