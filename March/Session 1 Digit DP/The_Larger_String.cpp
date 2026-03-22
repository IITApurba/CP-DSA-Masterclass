#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

// Q > P -> Q[i] > P[i]

// rev_Q > rev_P -> Q[n-1-i] > P[n-1-i]



string p;
int n;

int dp[100005][2][2];
// dp -> [i, tight_p, tight_q]
// tight_p -> wether prefix is still equal to P
// tight_q -> wether suffix is still equal

// meaning: num of valid ways to fill the string starting from index i

// t1: prefix tight
// t1 = 1 -> Q[0 .... i-1] > P[0 .... i-1]
// t1 = 0 -> Q already > P earlier
// t1 = 1 -> we cannot choose a smaller letter than P[i]


// t2: reversve tight
// t2 = 1 -> rev prefix still equal
// t2 = 0 -> already strictly larger from the rev side





int solve(int i, int tight_p, int tight_q) {

    // base case
    if (i == n) {
        return (!t1 && !t2);
    }

    int &res = dp[i][t1][t2];
    if (res != -1) return res;

    int ans = 0;

    for (char c = 'A'; c <= 'Z'; c++) {

        if (t1 && c < p[i]) continue;

        int nt1 = t1;
        if (t1 && c > p[i]) nt1 = 0;

        // cases
        // c == p[i] -> still equal -> nt1 = 1
        // c > p[i]  -> Q becomes larger -> nt1 = 0

        int nt2;
        if (c == p[i]) nt2 = t2;
        else if (c > p[i]) nt2 = 0;
        else nt2 = 1;

        ans = (ans + solve(i + 1, nt1, nt2)) % MOD;
    }

    return res = ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        cin >> p;
        n = p.size();

        memset(dp, -1, sizeof(dp));

        cout << solve(0, 1, 1) << "\n";
    }
}