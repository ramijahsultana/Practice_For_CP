#include<bits/stdc++.h>
using namespace std;
int main()
{
    //cout << "Input :";
    int n;
    cin >> n;
    int sum = 0;
    while(n>0)
    {
        sum += (n%10);
        n = n/10;
    }
    cout << "sum of the digits: " << sum << "\n";

    return 0;
}

