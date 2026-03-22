#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

// https://codeforces.com/problemset/problem/118/D

#define int long long

int dp[105][105][2];

int n1, n2, k1, k2;
const int MOD = 100000000;

int rec(int f, int h, int type)
{
    if (f == 0 && h == 0)
        return 1;

    if (dp[f][h][type] != -1)
        return dp[f][h][type];

    int ans = 0;

    if (type == 0)
    {
        for (int i = 1; i <= min(f, k1); i++)
        {
            ans = (ans + rec(f - i, h, 1)) % MOD;
        }
    }
    else
    {
        for (int i = 1; i <= min(h, k2); i++)
        {
            ans = (ans + rec(f, h - i, 0)) % MOD;
        }
    }

    return dp[f][h][type] = ans;
}

void solve()
{

    cin >> n1 >> n2 >> k1 >> k2;

    memset(dp, -1, sizeof(dp));

    int ans = (rec(n1, n2, 0) + rec(n1, n2, 1)) % MOD;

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