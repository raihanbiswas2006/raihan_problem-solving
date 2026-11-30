// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/I
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        int N;
        cin >> N;

        int A[101];

        for (int i = 0; i < N; i++)
        {
            cin >> A[i];
        }

        int mn = INT_MAX;

        for (int i = 0; i < N; i++)
        {
            for (int j = i + 1; j < N; j++)
            {
                int ans = A[i] + A[j] + j - i;
                mn = min(mn, ans);
            }
        }

        cout << mn << endl;
    }

    return 0;
}
