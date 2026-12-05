#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string S, X;
        cin >> S >> X;

        int n = S.length();
        int m = X.length();

        string result = "";
        int i = 0;

        while (i < n)
        {
            if (i + m <= n && S.substr(i, m) == X)
            {
                result += '#';
                i += m;
            }
            else
            {
                result += S[i];
                i++;
            }
        }

        cout << result << endl;
    }

    return 0;
}

// Sample input
// 2
// rahimisagoodguy good
// canyoutellmewhereicanfindheriwillbegreatefultoyouifyoutellmetheanswer you