#include <bits/stdc++.h>
using namespace std;

map<vector<long long>, bool> memo;

// start array = {0}
// end array = a

// condition given:
// a_j = summuation of k^i

// whether we can make a_j in base k

bool solve(vector<long long> a, long long k){
    bool ok = true;
    for(long long x : a){
        if(x){
            ok = false;
            break;
        }
    }
    if(ok) return true;

    if(memo.count(a)) return memo[a];

    int c = 0;
    vector<long long> b(a.size());

    for(int i = 0; i < a.size(); i++){
        long long r = a[i] % k;
        // case 1: invalid digit (digits must be 0/1)
        if(r > 1) return memo[a] = false;
        // case2: digit = 1
        if(r == 1) c++;
        // prep fr nxt recc
        b[i] = a[i] / k;
    }

    // case 3: too many 1s
    if(c > 1) return memo[a] = false;

    return memo[a] = solve(b, k);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--){
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        memo.clear();

        if(solve(a, k)) cout << "YES\n";
        else cout << "NO\n";
    }
}