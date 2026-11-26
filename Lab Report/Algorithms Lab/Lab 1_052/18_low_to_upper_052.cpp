#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);

    for(int i=0; i<s.size(); i++)
    {
        if(islower(s[i]))
        {
           s[i] = toupper(s[i]);
        }
    }

    for(int i=0; i<s.size(); i++)
    {
        cout << s[i];
    }



    return 0;

}


