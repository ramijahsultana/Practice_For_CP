#include<bits/stdc++.h>
using namespace std;
int main()
{
    //cout << "Input :";
    int n;
    cin >> n;
    while(n>0)
    {
        cout << n%10;
        n=n/10;
    }

    return 0;
}

