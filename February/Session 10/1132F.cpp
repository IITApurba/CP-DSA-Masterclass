#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

const int N = 505;

int n;
string s;
int dp[N][N];

int rec(int l, int r)
{
    if (l > r) return 0;
    if (l == r) return 1;

    if (dp[l][r] != -1) return dp[l][r];

    // delete char s[l] alone
    int ans = 1 + rec(l + 1, r);

    // delete char s[l] with s[k]
    for (int k = l + 1; k <= r; k++)
    {
        if (s[l] == s[k])
        {
            ans = min(ans, rec(l + 1, k - 1) + rec(k, r));
        }
    }

    return dp[l][r] = ans;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> s;

    memset(dp, -1, sizeof(dp));

    cout << rec(0, n - 1) << "\n";
}