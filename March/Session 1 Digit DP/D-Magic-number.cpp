#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

string A, B;
int M, D, n;

int dp[2005][2][2][2005][2];

int solve(int pos, int tl, int tr, int rem, int used){

    // Base case
    if(pos == n){
        return (rem == 0 && used);
    }

    int &res = dp[pos][tl][tr][rem][used];
    if(res != -1) return res;

    res = 0;

    int lo = tl ? A[pos]-'0' : 0;
    int hi = tr ? B[pos]-'0' : 9;

    for(int dig = lo; dig <= hi; dig++){

        int position = pos + 1;

        if(position % 2 == 0){
            if(dig != D) continue;
        }else{
            if(dig == D) continue;
        }

        int ntl = tl && (dig == lo);
        int ntr = tr && (dig == hi);

        int nrem = (rem * 10 + dig) % M;
        int nused = used || (dig == D);

        res = (res + solve(pos + 1, ntl, ntr, nrem, nused)) % MOD;
    }

    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--){
        cin >> M >> D;
        cin >> A >> B;

        n = A.size();

        memset(dp, -1, sizeof(dp));

        cout << solve(0,1,1,0,0) << "\n";
    }
}