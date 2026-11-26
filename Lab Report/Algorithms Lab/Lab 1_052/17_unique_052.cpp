#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, a[200];
    cin >> n;
    set<int> s;
    for(int i=0; i<n; i++)
    {
      cin >> a[i];
      s.insert(a[i]);
    }


    for(int a : s)
        cout << a << " ";

    return 0;

}

