#include<bits/stdc++.h>
using namespace std;
int main()
{
    //cout << "Input :";
    int n;
    cin >> n;
    bool is_prime = true;
    for(int i=2; i<n; i++)
    {
        if(n%i == 0)
            is_prime = false;
    }

    if(is_prime)
        cout << "Prime\n";
    else
        cout << "Not Prime\n";

    return 0;
}

