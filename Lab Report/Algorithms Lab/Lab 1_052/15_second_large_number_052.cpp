#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, a[200];
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> a[i];

    int mx1=a[0], mx2=a[1];
    for(int i=0; i<n; i++)
    {
        if(a[i]>mx1)
        {
            mx2 = mx1;
            mx1 = a[i];
        }
        else
        {
            if(a[i]>mx2 && a[i]<mx1)
                mx2 = a[i];
        }

    }

    cout << "Second large : " << mx2 << "\n";

    return 0;
}



