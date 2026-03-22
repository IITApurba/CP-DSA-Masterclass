#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll L, R;
ll dp[62][2][2][2][2];
// dp[pos][tightL_A][tightR_A][tightL_B][tightR_B]

// 2^61 > 10^18


// XOR TABLE
// 0 0 -> 0
// 0 1 -> 1
// 1 0 -> 1
// 1 1 -> 0

// L <= A <= B <= R

// l < A < R
// L < B < R



ll rec(int pos, int tAL, int tAR, int tBL, int tBR) {

    if (pos < 0)
        return 0;

    ll &res = dp[pos][tAL][tAR][tBL][tBR];
    if (res != -1) return res;

    int bitL = (L >> pos) & 1;
    int bitR = (R >> pos) & 1;

    res = -1;

    // Try all bit choices for A
    for (int a = 0; a <= 1; a++) {

        // Boundary
        if (tAL && a < bitL) continue;
        if (tAR && a > bitR) continue;

        int ntAL = tAL && (a == bitL);
        int ntAR = tAR && (a == bitR);

        for (int b = 0; b <= 1; b++) {
            if (tBL && b < bitL) continue;
            if (tBR && b > bitR) continue;

            int ntBL = tBL && (b == bitL);
            int ntBR = tBR && (b == bitR);

            ll sub = rec(pos - 1, ntAL, ntAR, ntBL, ntBR);

            if (sub != -1) {
                res = max(res, sub + ((1LL << pos) * (a ^ b)));
            }
        }
    }

    return res;
}

void solve() {

    cin >> L >> R;

    memset(dp, -1, sizeof(dp));

    cout << rec(61, 1, 1, 1, 1) << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    
    while (t--)
        solve();
}