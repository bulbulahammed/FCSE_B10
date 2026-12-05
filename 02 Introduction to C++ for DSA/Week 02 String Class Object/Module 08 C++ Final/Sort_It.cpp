#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int cls;
    char sec;
    int id;
    int Math_Marks;
    int Eng_Marks;

    Student() {}

    void input()
    {
        cin >> name >> cls >> sec >> id >> Math_Marks >> Eng_Marks;
    }

    int total()
    {
        return Math_Marks + Eng_Marks;
    }

    void print()
    {
        cout << name << " " << cls << " " << sec << " " << id << " "
             << Math_Marks << " " << Eng_Marks << endl;
    }
};

bool compare(Student A, Student B)
{
    if (A.total() != B.total())
        return A.total() > B.total();
    return A.id < B.id;
}

int main()
{
    int N;
    cin >> N;
    Student students[100];

    for (int i = 0; i < N; i++)
        students[i].input();

    sort(students, students + N, compare);

    for (int i = 0; i < N; i++)
        students[i].print();

    return 0;
}

// Sample input
// 5
// Munna 8 D 25 50 30
// Shojoy 9 E 26 40 50
// Asif 10 C 27 55 60
// Joy 9 G 28 66 45
// Bijoy 7 E 29 68 99