#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

int dp[10001][1001];

int rec(int n){

    // recursive DP code here
}

void solve() {
    int n;
    cin >> n;

    memset(dp, -1, sizeof(dp));

    int ans = rec(0);

    cout << ans << endl;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}