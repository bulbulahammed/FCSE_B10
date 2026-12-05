#include <bits/stdc++.h>
using namespace std;

int main()
{
    string S;
    getline(cin, S);

    stringstream ss(S);
    string word;
    while (ss >> word)
    {
        if (word == "Jessica")
        {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}



// Sample input
// Rahat Rifat Sakib Asif Sifat Jessica Ratul Munna