#include <bits/stdc++.h>
using namespace std;

#define int long long
int n, x, y, z;
int a[51];

int dp[51][51][51];

int rec(int l, int r, int x1)
{
    if (l == r)
    {
        if (a[l] == x1)
            return 0;
        return 1e9;
    }

    if (dp[l][r][0] != -1)
    {
        return dp[l][r][x1];
    }

    for (int i = 0; i < 50; i++)
    {
        dp[l][r][i] = 1e9;
    }

    // [l,r] -> [l,mid] + [mid+1,r]
    // new = (x * left + y * right + z) % 50
    // cost = left * right

    // dp[l][r][new] = min(dp[l][mid][left] + dp[mid+1][r][right] + left*right)
    for (int left = 0; left <= 49; left++)
    {
        for (int right = 0; right <= 49; right++)
        {
            for (int mid = l; mid < r; mid++)
            {
                int new_val = (x * left + y * right + z) % 50;
                dp[l][r][new_val] = min(dp[l][r][new_val], rec(l, mid, left) + rec(mid + 1, r, right) + left * right);
            }
        }
    }

    return dp[l][r][x1];
}

void solve()
{
    cin >> n >> x >> y >> z;

    memset(dp, -1, sizeof(dp));

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int ans = 1e9;
    for (int i = 0; i < 50; i++)
    {
        ans = min(ans, rec(0, n - 1, i));
    }

    cout << ans << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    solve();

    return 0;
}