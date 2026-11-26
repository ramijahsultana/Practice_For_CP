#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, a[200];
    cin >> n;
    int sum = 0;
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }
    float avg = sum/(n*1.0);

    cout << "Average: " << avg << "\n";



    return 0;

}
