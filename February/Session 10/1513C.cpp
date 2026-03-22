#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int N = 200015;

int dp[N];
// dp[x] = len produced if we start digit 0 and perform x operations
// why?

// bc:
// any digit d after m ops behave this bellow
// 0 after m+d operations 

// 0 -> X in d operations
// d -> Y in m operations

// 0 -> Y in (m+d) operations

int rec(int ops) {
    if (ops < 10)
        return 1;

    if (dp[ops] != -1)
        return dp[ops];

    // For 10+ ops:
    // dp[ops ] = dp[ops - 9] + dp[ops - 10]
    // WHY????

    // bc when 10 apperas
    // 1 continue for ops-9 steps
    // 0 continue for ops-10 steps

    int ans = 0;
    // ans = rec(ops-9) + rec(ops-10)
    ans = (ans + rec(ops - 9)) % MOD;
    ans = (ans + rec(ops - 10)) % MOD;

    return dp[ops] = ans;
}

void solve() {
    string n;
    int m;
    cin >> n >> m;

    int ans = 0;

    for (char c : n) {
        int d = c - '0';
        ans = (ans + rec(m + d)) % MOD;
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    memset(dp, -1, sizeof(dp));

    int t;
    cin >> t;
    while (t--) solve();
}