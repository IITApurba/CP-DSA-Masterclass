#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MAXN = 100005;

int dp[MAXN];
int cnt[MAXN];
int max_val = 0;

// https://codeforces.com/problemset/problem/455/A

int rec(int i)
{// max points considering values from i to max_val
    if (i > max_val)
    {
        return 0;
    }

    if (dp[i] != -1)
    {
        return dp[i];
    }

    int skip = rec(i + 1);

    int take = (cnt[i] * i) + rec(i + 2);

    return dp[i] = max(skip, take);
}

void solve()
{
    int n;
    cin >> n;

    memset(dp, -1, sizeof(dp));
    memset(cnt, 0, sizeof(cnt));
    max_val = 0;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        cnt[x]++; // gain = i*cnt[i]
        max_val = max(max_val, x);
    }

    cout << rec(1) << endl;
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