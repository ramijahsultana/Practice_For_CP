#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
ll fact(ll n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    if (n <= 20)
    {
        ll v = fact(n);
        string s = to_string(v);

        if (s.size() <= 4)
            cout << s << endl;
        else
        {

            cout << s.substr(s.size() - 4, 4) << endl;
        }
    }
    else
    {
        cout << "0000\n";
    }

    return 0;
}