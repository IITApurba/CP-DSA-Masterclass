#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

const int MAXN = 200005;

long long dp[MAXN][2];

int L[MAXN], R[MAXN];

vector<int> adj[MAXN];

void dfs(int u, int p)
{
    dp[u][0] = 0;
    dp[u][1] = 0;

    for (int v : adj[u])
    {
        if (v == p)
            continue;

        dfs(v, u);

        dp[u][0] += max(abs(L[u] - L[v]) + dp[v][0],
                        abs(L[u] - R[v]) + dp[v][1]);

        dp[u][1] += max(abs(R[u] - L[v]) + dp[v][0],
                        abs(R[u] - R[v]) + dp[v][1]);
    }
}

void solve()
{
    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i)
    {
        cin >> L[i] >> R[i];
        adj[i].clear();
    }

    for (int i = 0; i < n - 1; ++i)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, -1);

    cout << max(dp[1][0], dp[1][1]) << endl;
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}