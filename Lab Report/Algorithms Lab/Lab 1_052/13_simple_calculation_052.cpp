#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x,y;
    cin >> x;
    string t;
    cin >> t;
    cin >> y;

    if(t == "+")
        cout << x+y << "\n";
    else if(t == "-")
        cout << x-y << "\n";
    else if(t == "/")
        cout << x/y << "\n";
    else if(t == "*")
        cout << x*y << "\n";

    return 0;
}


