#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
int main() {
    int n, a[200];
    cin >> n;
    
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int comparisons = 0;
    for(int i = 0; i < n - 1; i++)
    {
        bool s = false;
        for(int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if(a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                s = true;
            }
        }
        if(!s) break;
    }
    
    cout << "Sorted Array (Ascending): ";
    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    
    cout << "Total number of comparisons: " << comparisons << endl;
    
    return 0;
}