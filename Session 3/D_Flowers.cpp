#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

// https://codeforces.com/problemset/problem/474/D

// req -> sum from a to b of dp[i]

// prefix sum
// and return prefix[b] - prefix[a-1]
#define int long long

const int MOD = 1000000007;
const int MAXN = 100005;

int dp[MAXN]; //
int pref[MAXN];
int k;

int rec(int n)
{
    if (n == 0)
        return 1;
    if (n < 0)
        return 0;
    if (dp[n] != -1)
        return dp[n];

        
    return dp[n] = (rec(n - 1) + rec(n - k)) % MOD;
}

void solve()
{
    int a, b;
    cin >> a >> b;
    cout << (pref[b] - pref[a - 1] + MOD) % MOD << endl;
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t >> k;

    memset(dp, -1, sizeof(dp));

    for (int i = 1; i < MAXN; i++)
    {
        rec(i);
    }

    pref[0] = 0;
    for (int i = 1; i < MAXN; i++)
    {
        pref[i] = (pref[i - 1] + rec(i)) % MOD;
    }

    while (t--)
        solve();

    return 0;
}