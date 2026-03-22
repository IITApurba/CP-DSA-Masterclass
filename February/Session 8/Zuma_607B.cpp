#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long
int n;
int a[505];
int dp[505][505];
// https://codeforces.com/problemset/problem/607/B

// dp[l][r] = minimum number of moves to remove the subarray a[l...r]

int rec(int l, int r)
{
    // Base case
    if (l >= r)
        return 1;

    // Cache Check
    if (dp[l][r] != -1)
        return dp[l][r];

    // Compute answer
    int ans = n;
    if (a[l] == a[r]) // 1st and last color match, we can delete them in 1 move
        ans = rec(l + 1, r - 1); // sol space redn
        // dp[l][r] = dp[l+1][r-1]

    for (int mid = l; mid < r; mid++)
    {   // spliting array statergy
        int leftAns = rec(l, mid);
        int rightAns = rec(mid + 1, r);
        // dp[l][r] = min(dp[l][r], dp[l][mid] + dp[mid+1][r])
        ans = min(ans, leftAns + rightAns);
    }

    // dp[l][r] = min{
    //                dp[l+1][r-1] if a[l] == a[r]
    //                dp[l][k] + dp[k+1][r] for all k
    //                }

    // Save and return
    return dp[l][r] = ans;
}

void solve()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    memset(dp, -1, sizeof(dp));

    int ans = rec(0, n - 1);

    cout << ans << endl;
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