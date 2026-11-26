#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, a[200];
    cin >> n;
    
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    
    int comparisons = 0;
    for(int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for(int j = i + 1; j < n; j++) {
            comparisons++;
            if(a[j] < a[min_idx]) {
                min_idx = j;
            }
        }
        int temp = a[min_idx];
        a[min_idx] = a[i];
        a[i] = temp;
    }
    
    cout << "Sorted Array (Ascending): ";
    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    
    cout << "Total number of comparisons: " << comparisons << endl;
    
    return 0;
}