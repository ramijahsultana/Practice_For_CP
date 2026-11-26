#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
int c = 0;
void Merge(int a[], int l, int mid, int h)
{
    int n1 = mid - l + 1;
    int n2 = h - mid;

    int L[n1 + 1], R[n2 + 1];

    for (int i = 0; i < n1; i++)
        L[i] = a[l + i];

    for (int j = 0; j < n2; j++)
        R[j] = a[mid + 1 + j];

    L[n1] = INT_MAX;
    R[n2] = INT_MAX;

    int i = 0, j = 0;

    for (int k = l; k <= h; k++)
    {
        c++;
        if (L[i] <= R[j])
        {
            a[k] = L[i];
            i++;
        }
        else
        {
            a[k] = R[j];
            j++;
        }
    }
}

void MergeSort(int a[], int l, int h)
{
    if (l < h)
    {
        int mid = l + (h - l) / 2;

        MergeSort(a, l, mid);
        MergeSort(a, mid + 1, h);

        Merge(a, l, mid, h);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int a[200];

    for (int i = 0; i < n; i++)
        cin >> a[i];

    MergeSort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << '\n';
    cout << "Number of comparisons: " << c << endl;

    return 0;
}
