#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

const int MOD = 1000000007;

// dp_a, dp_b, dp_c, dp_d represent the number of ways to fill the tetrahedron with the last face being A, B, C, D respectively.

// instead we take 2 states:
// Dp_D
// DP_ABC = any one not sum // means number of ways to be at any one of A, B, C

// K_10
void solve()
{
    int n;
    cin >> n;

    int dpD = 1;
    int dpABC = 0;

    for (int i = 1; i <= n; i++)
    {
        int new_dpD = (3 * dpABC) % MOD;
        int new_dpABC = (dpD + 2 * dpABC) % MOD;
        // dp_d + dp_b +

        dpD = new_dpD;
        dpABC = new_dpABC;
    }

    cout << dpD << endl;
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;

    while (t--)
        solve();

    return 0;
}