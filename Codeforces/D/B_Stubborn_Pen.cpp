// https://codeforces.com/contest/2290/problem/B
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;

        char cur = 'R';
        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            if (cur != s[i])
            {
                ans++;
                cur = s[i];
            }

            if (cur == 'R')
            {
                cur = 'B';
            }
            else
            {
                cur = 'R';
            }
        }

        cout << ans << endl;
    }

    return 0;
}