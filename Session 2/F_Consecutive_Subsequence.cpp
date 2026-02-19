#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }

    map<int, int> dp;
    int max_len = 0;
    int last_val = -1;

    for (int i = 0; i < n; ++i)
    {
        int x = a[i];
        dp[x] = dp[x - 1] + 1;
        if (dp[x] > max_len)
        {
            max_len = dp[x];
            last_val = x;
        }
    }

    cout << max_len << "\n";

    vector<int> res;
    int curr_val = last_val;
    for (int i = n - 1; i >= 0; --i)
    {
        if (a[i] == curr_val)
        {
            res.push_back(i + 1);
            curr_val--;
        }
    }

    reverse(res.begin(), res.end());

    for (int i = 0; i < res.size(); ++i)
    {
        cout << res[i] << (i == res.size() - 1 ? "" : " ");
    }
    cout << "\n";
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