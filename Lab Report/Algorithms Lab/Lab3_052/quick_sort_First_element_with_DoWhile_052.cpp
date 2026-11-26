#include <bits/stdc++.h>
using namespace std;

int Partition(int a[], int l, int h)
{
    int pivot = a[l];
    int i = l;
    int j = h + 1;

    do
    {
        do
        {
            i++;
        }
        while (i <= h && a[i] <= pivot);

        do
        {
            j--;
        }
        while (j > l && a[j] > pivot);

        if (i < j)
            swap(a[i], a[j]);

    } while (i < j);

    swap(a[l], a[j]);
    return j;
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
