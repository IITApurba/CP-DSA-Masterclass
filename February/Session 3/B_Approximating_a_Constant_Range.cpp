#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/602/B

// abs(a[i] - a[i + 1]) <= 1
// same or diff = 1


// for any sub array Mx - Min <= 1 ( only 1 value or 2 consecutive values )

int dp[100005][2];
int a[100005];
int n;

// type = 0 -> values = x,x+1 and current value is larger one
// type = 1 -> values = x,x+1 and current value is smaller one

int rec(int i, int type)
{ // length of the longest almost-constant subarray ending at index i and of type 'type'


    // diff = -1 0 +1
    // case 1: type 0
    // diff = 0 -> same value as previous one
    // diff = -1 -> smaller value than previous one
    // diff = 1 -> larger value than previous one ( not possible )


    // case 2: type 1
    // diff = 0 -> same value as previous one
    // diff = -1 -> smaller value than previous one ( not possible )
    // diff = 1 -> larger value than previous one


    if (i == 0)
        return 1;

    if (dp[i][type] != -1)
        return dp[i][type];

    int ans = 1;
    int diff = a[i] - a[i - 1];

    if (type == 0)
    {
        if (diff == 0)
            ans = 1 + rec(i - 1, 0);
        else if (diff == -1)
            ans = 1 + rec(i - 1, 1);
    }
    else
    {
        if (diff == 0)
            ans = 1 + rec(i - 1, 1);
        else if (diff == 1)
            ans = 1 + rec(i - 1, 0);
    }

    return dp[i][type] = ans;
}

void solve()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    memset(dp, -1, sizeof(dp));

    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans = max(ans, rec(i, 0));
        ans = max(ans, rec(i, 1));
    }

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