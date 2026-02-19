#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/2/B

const int INF = 1e18;
const int MAXN = 1005;

int n;
int mat[MAXN][MAXN];
int v2[MAXN][MAXN], v5[MAXN][MAXN];
int dp2[MAXN][MAXN], dp5[MAXN][MAXN];
bool vis2[MAXN][MAXN], vis5[MAXN][MAXN];

// dp2[i][j] = minimum number of 2's to reach (i, j)
// dp5[i][j] = minimum number of 5's to reach (i, j)

int get_factors(int num, int k)
{
    if (num == 0)
        return 1;
    int cnt = 0;
    while (num > 0 && num % k == 0)
    {
        cnt++;
        num /= k;
    }
    return cnt;
} // get_factors(40,2) = 3

int rec(int r, int c, int k)
{
    if (r < 0 || c < 0)
        return INF;

    if (r == 0 && c == 0)
        return (k == 2 ? v2[0][0] : v5[0][0]);

    if (k == 2 && vis2[r][c])
        return dp2[r][c];
    if (k == 5 && vis5[r][c])
        return dp5[r][c];

    int current_cost = (k == 2 ? v2[r][c] : v5[r][c]);
    int res = current_cost + min(rec(r - 1, c, k), rec(r, c - 1, k));

    if (k == 2)
    {
        vis2[r][c] = true;
        dp2[r][c] = res;
    }
    else if (k == 5)
    {
        vis5[r][c] = true;
        dp5[r][c] = res;
    }

    return res;
}

// read matrix
// compute factors of 2 and 5 for each cell
// dp min toatal 2s
// dp min total 5s
// take min of above two
// check special case of 0 b/c 0 * anything = 0 (1 trailing zero)
// print path using dp tables

void print_path_dp(int k)
{
    string s = "";
    int r = n - 1, c = n - 1;
    while (r > 0 || c > 0)
    {
        int up = rec(r - 1, c, k);
        int left = rec(r, c - 1, k);

        if (r > 0 && c > 0)
        {
            if (up < left)
            {
                s += 'D';
                r--;
            }
            else
            {
                s += 'R';
                c--;
            }
        }
        else if (r > 0)
        {
            s += 'D';
            r--;
        }
        else
        {
            s += 'R';
            c--;
        }
    }
    reverse(s.begin(), s.end());
    cout << s << "\n";
}

void solve()
{
    cin >> n;
    int zero_r = -1, zero_c = -1;

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin >> mat[i][j];
            if (mat[i][j] == 0)
            {
                zero_r = i;
                zero_c = j;
                v2[i][j] = 1;
                v5[i][j] = 1;
            }
            else
            {
                v2[i][j] = get_factors(mat[i][j], 2);
                v5[i][j] = get_factors(mat[i][j], 5);
            }
            vis2[i][j] = false;
            vis5[i][j] = false;
        }
    }

    int ans2 = rec(n - 1, n - 1, 2);
    int ans5 = rec(n - 1, n - 1, 5);
    // ans = min(2s,5s)

    if (zero_r != -1 && min(ans2, ans5) > 1)
    {
        cout << "1\n";
        string s = "";
        for (int i = 0; i < zero_r; ++i)
            s += 'D';
        for (int i = 0; i < zero_c; ++i)
            s += 'R';
        for (int i = zero_r; i < n - 1; ++i)
            s += 'D';
        for (int i = zero_c; i < n - 1; ++i)
            s += 'R';
        cout << s << "\n";
    }
    else
    {
        if (ans2 < ans5)
        {
            cout << ans2 << "\n";
            print_path_dp(2);
        }
        else
        {
            cout << ans5 << "\n";
            print_path_dp(5);
        }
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