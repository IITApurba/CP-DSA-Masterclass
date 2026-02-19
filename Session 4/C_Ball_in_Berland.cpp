#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

void solve()
{
    int a, b, k;
    cin >> a >> b >> k;

    vector<int> a_idx(k);
    for (int i = 0; i < k; ++i)
    {
        cin >> a_idx[i];
    }

    vector<int> b_idx(k);
    for (int i = 0; i < k; ++i)
    {
        cin >> b_idx[i];
    }

    vector<vector<int>> rows(a + 1);
    for (int i = 0; i < k; ++i)
    {
        rows[a_idx[i]].push_back(b_idx[i]);
    }

    vector<int> col_cnt(b + 1, 0);
    int total_pairs = 0;
    int ans = 0;

    for (int i = 1; i <= a; ++i)
    {
        for (int girl : rows[i])
        {
            ans += total_pairs - col_cnt[girl];
        }
        for (int girl : rows[i])
        {
            col_cnt[girl]++;
            total_pairs++;
        }
    }

    cout << ans << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}