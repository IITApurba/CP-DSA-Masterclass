#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

int dp[505][505];
int n, l, k;
vector<int> d;
vector<int> a;

int rec(int idx, int rem_left)
{
    if (idx == n)
        return 0;
    

    if (dp[idx][rem_left] != -1)
        return dp[idx][rem_left];
    

    int min_time = 1e18;

    for (int nxt = idx + 1; nxt <= n; nxt++)
    {
        int skp_sgn = nxt - idx - 1;

        if (skp_sgn <= rem_left)
        {
            int time_sgm = (d[nxt] - d[idx]) * a[idx];

            int tot_time = time_sgm + rec(nxt, rem_left - skp_sgn);

            min_time = min(min_time, tot_time);
        }
        else
        {
            break;
        }
    }

    return dp[idx][rem_left] = min_time;
}

void solve()
{
    cin >> n >> l >> k;

    d.assign(n, 0);
    a.assign(n, 0);

    for (int i = 0; i < n; i++)
        cin >> d[i];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    d.push_back(l);
    a.push_back(0);

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= k; j++)
        {
            dp[i][j] = -1;
        }
    }

    cout << rec(0, k) << "\n";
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