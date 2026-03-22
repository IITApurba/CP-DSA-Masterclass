#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;

const int MOD = 1e9 + 7;
const int INF = INT_MAX;
const ll LINF = LLONG_MAX;

#define fast ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define all(v) v.begin(), v.end()
#define rep(i, a, b) for(int i = a; i < b; ++i)

void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    vector<vi> adj(n);
    rep(i, 0, m){
        int x, y;
        cin >> x >> y;
        x--, y--;
        adj[x].pb(y);
        adj[y].pb(x);
    }
    int c = 1;
    vector<int> vis(n, false);
    function<void(int)> dfs = [&](int node) -> void{
        vis[node] = c;
        for(int x : adj[node]){
            if(!vis[x])
                dfs(x);
        }
    };
    vector<int> sz(n+1, 0);
    rep(i, 0, n){
        if(!vis[i]){
            dfs(i);
            c++;
        }
        sz[vis[i]]++;
    }
    
    rep(i, 0, q){
        int x;
        cin >> x;
        if(x == 1){
            int v;
            cin >> v;
            v--;
            cout << sz[vis[v]] << endl;
        }
        if(x == 2){
            int u, v;
            cin >> u >> v;
            u--, v--;
            if(vis[u] == vis[v])
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
    }
}

int main() {
    fast;

    int t = 1;
    while(t--) {
        solve();
    }

    return 0;
}