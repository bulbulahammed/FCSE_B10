#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string nm;
    int cls;
    char s;
    int id;

    Student() {}

    void input()
    {
        cin >> nm >> cls >> s >> id;
    }

    void print()
    {
        cout << nm << " " << cls << " " << s << " " << id << endl;
    }
};

int main()
{
    int N;
    cin >> N;
    Student students[100];
    char sections[100];

    for (int i = 0; i < N; i++)
    {
        students[i].input();
        sections[i] = students[i].s;
    }

    for (int i = 0; i < N; i++)
    {
        students[i].s = sections[N - 1 - i];
    }

    for (int i = 0; i < N; i++)
    {
        students[i].print();
    }

    return 0;
}

// Sample Input
// 3
// Rakib 7 B 90
// Sakib 10 A 85
// Ahsan 9 C 36