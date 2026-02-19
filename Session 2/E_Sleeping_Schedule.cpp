#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/1324/E

// t_i = time when Vova sleeps the i_th time

// t_i = t_{i-1} + a_i or t_{i-1} + a_i - 1 // We want to maximize the number of i such that l <= t_i % h <= r

// Reward: good(t_i) = 1 if l <= t_i % h <= r else 0

// Goal: Maximize sum of good(t_i) for i = 1 to n


int n, h, l, r;
vector<int> a;
// dp[idx][curr_time] 
int dp[2005][2005];

int rec(int idx, int curr_time)
{
    if (idx == n)
    {
        return 0;
    }

    if (dp[idx][curr_time] != -1)
    {
        return dp[idx][curr_time];
    }

    int t1 = (curr_time + a[idx]) % h;
    int gain1 = (t1 >= l && t1 <= r) ? 1 : 0;
    int res1 = gain1 + rec(idx + 1, t1);

    int t2 = (curr_time + a[idx] - 1 + h) % h;
    int gain2 = (t2 >= l && t2 <= r) ? 1 : 0;
    int res2 = gain2 + rec(idx + 1, t2);

    return dp[idx][curr_time] = max(res1, res2);
}

void solve()
{
    cin >> n >> h >> l >> r;

    a.resize(n);

    for (int i = 0; i < n; ++i)
        cin >> a[i];

    memset(dp, -1, sizeof(dp));

    cout << rec(0, 0) << endl;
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