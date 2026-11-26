#include<bits/stdc++.h>
using namespace std;
int main()
{
    //cout << "Input :";
    int n;
    cin >> n;
    string t = to_string(n);
    string s = t;
    reverse(t.begin(), t.end());
    if(s == t)
        cout << "Palindrome\n";
    else
        cout << "Not Palindrome\n";


    return 0;
}

