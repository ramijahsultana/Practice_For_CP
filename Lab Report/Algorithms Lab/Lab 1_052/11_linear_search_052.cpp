#include<bits/stdc++.h>
using namespace std;
int main()
{
    //cout << "Input :";
    int n,x, a[200];
    cin >> n;

    for(int i=0; i<n; i++)
    {
        cin >> a[i];
    }

    //cout << "key :";
    cin >> x;
    bool found = false;

    for(int i=0; i<n; i++)
    {
        if(a[i] == x)
        {
            cout << "found the output of index " << i << "\n";
            found = true;
            break;
        }
        
    }
    if(!found)
        cout << "Not found\n";

    return 0;
}
