#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

int dp[2005][2005];
int a[2005];

int rec(int i, int j)
{
    if (j == 0)
        return 0;
    if (i == 0)
        return -1e18;
    if (dp[i][j] != -1)
        return dp[i][j];

    int ans = rec(i - 1, j);
    int take = rec(i - 1, j - 1);

    if (take != -1e18 && take + a[i] >= 0)
    {
        ans = max(ans, take + a[i]);
    }

    return dp[i][j] = ans;
}

void solve()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
        cin >> a[i];

    memset(dp, -1, sizeof(dp));

    for (int i = n; i >= 0; i--)
    {
        if (rec(n, i) >= 0)
        {
            cout << i << endl;
            return;
        }
    }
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