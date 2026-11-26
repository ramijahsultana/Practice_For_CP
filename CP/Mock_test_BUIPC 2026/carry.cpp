#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;

    string s = to_string(a);
    string t = to_string(b);

    int m = max(s.size(), t.size());

    int x = s.size();
    int y = t.size();

    bool carry = false;
    for (int i = x-1, j = y-1; i >= 0, j >= 0; i--, j--)
    {
       
        int v = (s[i] - '0') + (t[j] - '0');
    
        if (v > 9)
        {
            carry = true;
            break;
        }
        if(j == 0 || i == 0)
        {
            break;
        }
    }

    if (carry)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}
