#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/1249/E

const int N = 200005;
int dp[N][2];
int a[N], b[N];
int n, c;

int rec(int i, int type)
{
    if (i == 1)
        if (type == 0)
            return 0;
        else
            return c;

    if (dp[i][type] != -1)
        return dp[i][type];

    int res;
    if (type == 0)
        res = min(rec(i - 1, 0), rec(i - 1, 1)) + a[i - 2];

    else
        res = min(rec(i - 1, 1), rec(i - 1, 0) + c) + b[i - 2];

    return dp[i][type] = res;
}

void solve()
{
    cin >> n >> c;

    for (int i = 0; i < n - 1; ++i)
        cin >> a[i];
    for (int i = 0; i < n - 1; ++i)
        cin >> b[i];

    for (int i = 0; i <= n; i++)
    {
        dp[i][0] = -1;
        dp[i][1] = -1;
    }

    rec(n, 0);
    rec(n, 1);

    for (int i = 1; i <= n; ++i)
    {
        cout << min(rec(i, 0), rec(i, 1)) << (i == n ? "" : " ");
    }
    cout << endl;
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