#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

int n, k;
string s;
int dp[105][105];
int nxt[105][26];

int rec(int idx, int len)
{
    if (len == 0)
        return 1;

    if (idx >= n)
        return 0;

    if (dp[idx][len] != -1)
        return dp[idx][len];

    int ans = 0;
    for (int i = 0; i < 26; i++)
    {
        if (nxt[idx][i] != -1)
        {
            ans += rec(nxt[idx][i] + 1, len - 1);
            if (ans > k)
                ans = k + 1;
        }
    }
    return dp[idx][len] = ans;
}

void solve()
{
    cin >> n >> k;
    cin >> s;

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            nxt[i][j] = -1;
        }
    }

    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = 0; j < 26; j++)
        {
            nxt[i][j] = nxt[i + 1][j];
        }
        nxt[i][s[i] - 'a'] = i;
    }

    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            dp[i][j] = -1;
        }
    }

    int total_cost = 0;
    for (int len = n; len >= 0; len--)
    {
        int count = rec(0, len);
        int take = min(count, k);
        total_cost += take * (n - len);
        k -= take;
        if (k == 0)
            break;
    }

    if (k > 0)
        cout << -1 << "\n";
    else
        cout << total_cost << "\n";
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