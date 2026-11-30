//https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/G
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;

    long long A[N];

    for (int i = 0; i < N; i++)
    {
        cin >> A[i];
    }

    int left = 0;
    int right = N - 1;
    bool palindrome = true;

    while (left < right)
    {
        if (A[left] != A[right])
        {
            palindrome = false;
            break;
        }
        left++;
        right--;
    }

    if (palindrome)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
