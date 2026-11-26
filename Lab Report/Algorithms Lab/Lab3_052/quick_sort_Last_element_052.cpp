#include <bits/stdc++.h>
using namespace std;

int Partition(int a[], int l, int h)
{
    int pivot = a[h];
    int i = l - 1;

    for (int j = l; j < h; j++)
    {
        if (a[j] <= pivot)
        {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i + 1], a[h]);

    return i + 1;
}

void QuickSort(int a[], int l, int h)
{
    if (l < h)
    {
        int p = Partition(a, l, h);
        QuickSort(a, l, p - 1);
        QuickSort(a, p + 1, h);
    }
}

int main()
{
    int n;
    cin >> n;

    int a[200];

    for (int i = 0; i < n; i++)
        cin >> a[i];

    QuickSort(a, 0, n - 1);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    cout << '\n';
    return 0;
}
