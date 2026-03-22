#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

static const int N = 205;

int n, m, k;
int a[N], b[N], c[N];
int dp[N][N][N];
// dp[i][j][h] = max area of rectangle that can be formed using first i elements of a, first j elements of b, and first h elements of c

int rec(int i, int j, int h)
{
    if ((i == 0 && j == 0) || (i == 0 && h == 0) || (j == 0 && h == 0))
        return 0;

    if (dp[i][j][h] != -1)
        return dp[i][j][h];

    int best = 0;

    // red + green
    if (i > 0 && j > 0)
        best = max(best, rec(i - 1, j - 1, h) + a[i - 1] * b[j - 1]);

    // red + blue   
    if (i > 0 && h > 0)
        best = max(best, rec(i - 1, j, h - 1) + a[i - 1] * c[h - 1]);

    // green + blue
    if (j > 0 && h > 0)
        best = max(best, rec(i, j - 1, h - 1) + b[j - 1] * c[h - 1]);

    return dp[i][j][h] = best;
}

void solve()
{
    cin >> n >> m >> k;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < m; i++)
        cin >> b[i];
    for (int i = 0; i < k; i++)
        cin >> c[i];

    sort(a, a + n);
    sort(b, b + m);
    sort(c, c + k);

    memset(dp, -1, sizeof(dp));

    cout << rec(n, m, k) << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();

    return 0;
}