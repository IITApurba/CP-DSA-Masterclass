#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

const int N = 705;
const int MOD = 1e9 + 7;

string s;
int match[N];
int dp[N][N][3][3];
// dp[l][r][cl][cr] -> num of valid color of substring [l,r]
                //     where l has color cl and vice versa
// l: left index
// r: right index
// cl: color of left parenthesis
// cr: color of right parenthesis

// colors are 0,1,2
// 0 -> no color
// 1 -> red
// 2 -> blue



bool ok(int a, int b)
{
    if (a == 0 && b == 1) return 1;
    if (a == 0 && b == 2) return 1;
    if (a == 1 && b == 0) return 1;
    if (a == 2 && b == 0) return 1;
    return 0;
}

int rec(int l, int r, int cl, int cr)
{
    if (l + 1 == r)
    {
        if (ok(cl, cr)) return 1;
        return 0;
    }

    if (dp[l][r][cl][cr] != -1) return dp[l][r][cl][cr];

    int ans = 0;

    // case 1: entire interval is 1 pair
    // structure: (l..........r)
    if (match[l] == r)
    {
        if (!ok(cl, cr)) return dp[l][r][cl][cr] = 0;

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                if (cl != 0 && cl == i) continue;
                if (cr != 0 && cr == j) continue;

                ans = (ans + rec(l + 1, r - 1, i, j)) % MOD;
            }
        }
    }
    else
    // struct: (l....k)(k+1.......r)
    {
        int k = match[l];

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                if (i != 0 && i == j) continue;

                int L = rec(l, k, cl, i);
                int R = rec(k + 1, r, j, cr);

                ans = (ans + (L * R) % MOD) % MOD;
            }
        }
    }

    return dp[l][r][cl][cr] = ans;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> s;
    int n = s.size();

    stack<int> st;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '(') st.push(i);
        else
        {
            int j = st.top();
            st.pop();
            match[i] = j;
            match[j] = i;
        }
    }

    memset(dp, -1, sizeof(dp));

    int ans = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            ans = (ans + rec(0, n - 1, i, j)) % MOD;
        }
    }

    cout << ans << "\n";
}