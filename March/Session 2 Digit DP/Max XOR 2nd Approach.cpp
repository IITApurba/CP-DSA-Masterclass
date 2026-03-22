#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
typedef pair<ll,ll> pii;
typedef vector<ll> vi;
typedef vector<vi> vvi;
typedef vector<pii> vpi;
typedef set<ll, greater<ll>> st;
typedef multiset<ll, greater<ll>> mst;
typedef unordered_map<ll,ll> mapp;
typedef pair<pii,pii> ppii;
typedef queue<ll> que;

const ll mod = 1000000007;

void solve() {
    ll l, r;
    cin >> l >> r;

    ll x = l ^ r; // highligts where L and R differ
    ll ans = 1;

    while (x) {
        ans <<= 1; // ans = ans * 2
        x >>= 1; // x = x/2
    }

    cout << ans - 1 << "\n";


    // 10000000 - 1 = 01111111

    // a = 000000101010101010101
    // b = 000000010101010101010

    // xor = 000000111111111111111
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;

    while (t--) solve();
}