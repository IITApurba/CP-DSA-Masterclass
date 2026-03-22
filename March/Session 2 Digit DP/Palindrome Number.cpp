#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll dp[20][2][2][2][2][11][11];
// dp[pos][tight][started][even][odd][p1][p2]
// even = aa
// odd = axa
string s;

ll rec(int pos, int tight, int started, int even, int odd, int p1, int p2)
{
    if (pos == s.size())
        return (even && odd);

    ll &res = dp[pos][tight][started][even][odd][p1][p2];
    if (res != -1 && !tight) return res;

    int lim = tight ? s[pos] - '0' : 9;
    ll ans = 0;

    for (int d = 0; d <= lim; d++)
    {
        int ntight = (tight && d == lim);
        int nstarted = started || (d != 0);

        int np1 = p1, np2 = p2;
        int neven = even, nodd = odd;

        if (!nstarted)
        {
            np1 = np2 = 10;// digit = 0 to 9 they can bever be 10
        }
        else
        {
            if (!started)
            {
                np1 = d;
                np2 = 10;
            }
            else
            {
                if (p1 != 10 && p1 == d) neven = 1;
                if (p2 != 10 && p2 == d) nodd = 1;

                np2 = p1;
                np1 = d;
            }
        }

        ans += rec(pos + 1, ntight, nstarted, neven, nodd, np1, np2);
    }

    if (!tight) res = ans;
    return ans;
}

ll solve(unsigned long long x)
{
    s = to_string(x);
    memset(dp, -1, sizeof(dp));
    return rec(0, 1, 0, 0, 0, 10, 10);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        unsigned long long l, r;
        cin >> l >> r;

        cout << solve(r) - solve(l) << "\n";
    }
}
