#include <bits/stdc++.h>
using namespace std;

class Person {
    string name;
    int age;

public:
    void get_data() {
        cin >> name >> age;
    }

    void put_data() {
        cout << name << " " << age;
    }
};

int main() {
    Person p;
    p.get_data();
    p.put_data();

    return 0;
}