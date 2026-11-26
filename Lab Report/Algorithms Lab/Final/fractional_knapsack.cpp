#include <bits/stdc++.h>
using namespace std;

struct Item
{
    double weight, value;
};

bool cmp(Item a, Item b)
{
    return (a.value/a.weight) >
           (b.value/b.weight);
}

int main()
{
    int n;
    cin >> n;

    vector<Item> a(n);

    for(int i = 0; i < n; i++)
    {
        cin >> a[i].weight >> a[i].value;
    }

    double capacity;
    cin >> capacity;

    sort(a.begin(), a.end(), cmp);

    double profit = 0;

    for(int i = 0; i < n; i++)
    {
        if(capacity >= a[i].weight)
        {
            profit += a[i].value;
            capacity -= a[i].weight;
        }
        else
        {
            profit += (capacity/a[i].weight)
                      * a[i].value;

            break;
        }
    }

    cout << fixed << setprecision(2)
         << profit << endl;

    return 0;
}