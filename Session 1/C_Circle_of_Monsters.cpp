#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// https://codeforces.com/problemset/problem/1334/C

int n, a[3000005], b[3000005];

void solve()
{
    cin >> n;

    // Cost = a[k] + Sum (i!=k) max(0, a[i] - b[i-1])

    // We need to mininzie it over all K

    // Define: min(a[i], b[i-1]) = val
    // Max(0, a[i] - b[i-1]) = a[i] - val

    // Cost = a[k] + Sum (i!=k) {a[i] - val}
    // Cost -> Sum(i=1 to n) (a[i] - val_i) + (val_k)

    for (int i = 0; i < n; i++)
        cin >> a[i] >> b[i];

    int ans = 0, mn = 1e18;
    for (int i = 0; i < n; i++)
    {
        int ni = (i + 1) % n; // next monster
        int val = min(a[ni], b[i]); // explosion damage absorbed
        ans += a[ni] - val; // bellets needed to kill next monster and 
                            // take summ of all bullets
        mn = min(mn, val);  // best starting point
    }
    ans += mn;

    cout << ans << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}