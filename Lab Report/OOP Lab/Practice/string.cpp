#include <bits/stdc++.h>
using namespace std;

class Job {
    int joinYear;

public:
    void input() {
        cin >> joinYear;
    }

    void experience() {
        int currentYear = 2026;
        cout << "Experience = " << currentYear - joinYear << " years";
    }
};

int main() {
    Job j;
    j.input();
    j.experience();

    return 0;
}