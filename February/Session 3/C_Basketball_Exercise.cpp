#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/1195/C

const int MAXN = 100005;
int n;
int h1[MAXN];
int h2[MAXN];

int dp[MAXN][3];

int rec(int idx, int last_pick)
{
    if (idx == n)
    {
        return 0;
    }

    if (dp[idx][last_pick] != -1)
    {
        return dp[idx][last_pick];
    }

    int res = rec(idx + 1, last_pick);

    if (last_pick != 0)
    {
        res = max(res, h1[idx] + rec(idx + 1, 0));
    }

    if (last_pick != 1)
    {
        res = max(res, h2[idx] + rec(idx + 1, 1));
    }

    return dp[idx][last_pick] = res;
}

void solve()
{
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> h1[i];
    for (int i = 0; i < n; i++)
        cin >> h2[i];

    for (int i = 0; i <= n; i++)
    {
        dp[i][0] = -1;
        dp[i][1] = -1;
        dp[i][2] = -1;
    }

    int ans = rec(0, 2);

    cout << ans << endl;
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