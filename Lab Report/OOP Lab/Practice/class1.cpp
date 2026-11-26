#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back

class Employee 
{
    int id, salary;
public:
    int setter(int i, int s)
    {
        id = i;
        salary = s;
    }
    int getId()
    {
        return id;
    }
    int getSalary()
    {
        return salary;
    }
   
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Employee e;
    int id, salary;
    cin >> id >> salary;
    e.setter(id, salary);
    cout << "ID: " << e.getId() << "\nSalary: " << e.getSalary() << "\n";
    return 0;
}