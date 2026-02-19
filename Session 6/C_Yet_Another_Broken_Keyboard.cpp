#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

int k, a[26], dp[200005];
string s;

// dp[i] = num of valid substrings ending at index i

int rec(int i)
{
    if (i < 0)
        return 0;

    if (dp[i] != -1)
        return dp[i];

    int ans = 0;
    if (a[s[i] - 'a'])
    {
        ans = rec(i - 1) + 1;
    }
    else
    {
        rec(i - 1);
        ans = 0;
    }

    return dp[i] = ans;
}

void solve()
{
    int n;
    cin >> n >> k;
    cin >> s;

    for (int i = 0; i < k; i++)
    {
        char c;
        cin >> c;
        a[c - 'a'] = 1;
    }

    for (int i = 0; i < n; i++)
        dp[i] = -1;

    rec(n - 1);

    // Path Dp
    int tot = 0;
    for (int i = 0; i < n; i++)
    {
        tot += dp[i];
    }

    cout << tot << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;

    while (t--)
        solve();

    return 0;
}