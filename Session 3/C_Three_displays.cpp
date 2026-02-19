#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/987/C

const int INF = 1e15;

int n;
vector<int> s;
vector<int> c;

int dp[3005][4];

int rec(int prev_idx, int count)
{ // min cost to choose remaning displays

    // dp[prev_idx + 1][count] = min cost to choose remaining displays if we have already chosen count displays and the last chosen display is at index prev_idx

    // 3005*4 = 12020



    if (count == 3)
        return 0;// nothing to pay

    if (dp[prev_idx + 1][count] != -1)
        return dp[prev_idx + 1][count];

    int min_cost = INF;

    int start_idx = prev_idx + 1;

    // try picking next display

    // s_i > s_prev_idx

    for (int i = start_idx; i < n; i++)
    {

        if (prev_idx == -1 || s[i] > s[prev_idx])
        {

            int remaining_cost = rec(i, count + 1);

            if (remaining_cost != INF)
            {
                min_cost = min(min_cost, c[i] + remaining_cost);
            }
        }
    }

    return dp[prev_idx + 1][count] = min_cost;
}

void solve()
{
    cin >> n;

    s.assign(n, 0);
    c.assign(n, 0);

    for (int i = 0; i < n; i++)
        cin >> s[i];
    for (int i = 0; i < n; i++)
        cin >> c[i];

    for (int i = 0; i <= n + 1; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            dp[i][j] = -1;
        }
    }

    int ans = rec(-1, 0);

    if (ans >= INF)
    {
        cout << -1 << endl;
    }
    else
    {
        cout << ans << endl;
    }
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