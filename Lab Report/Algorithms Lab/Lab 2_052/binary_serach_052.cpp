#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a[200];
    cin >> n;
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
    }

    sort(a, a+n);

    int key;
    //cout << "key :";
    cin >> key;
    int l=0, r=n-1;
    int cnt = 0;
    int position = -1;
    while(l<=r)
    {
        cnt++;
        int mid = (l+r)/2;
        if(key == a[mid])
        {
            //cout << mid << "\n";
            position = mid;
            break;
        }
        else if(a[mid] > key)
        {
            r = mid-1;
        }
        else
        {
            l = mid+1;
        }
    }

    if (position != -1) {
        cout << "Element found at index position: " << position << endl;
    } else {
        cout << "Element not found." << endl;
    }
    cout << cnt << "\n";


    return 0;
}
