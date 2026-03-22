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

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, 1, -1};
void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<bool>> vis(n, vector<bool>(m, false));
    rep(i, 0, n)
        rep(j, 0, m)
            cin >> grid[i][j];
    
    function<void(int, int)> dfs = [&](int i, int j){
        vis[i][j] = true;
        rep(u, 0, 4){
            int nx = i + dx[u];
            int ny = j + dy [u];
            if(nx >= 0 && ny >= 0 && nx < n && ny < m && grid[nx][ny] == '.' && !vis[nx][ny])
                dfs(nx, ny);
        }
    };
    int c(0);
    rep(i, 0, n){
        rep(j, 0, m){
            if(!vis[i][j] && grid[i][j] == '.'){
                dfs(i, j);
                c++;
            }
        }
    }
    cout << c << endl;
}

int main() {
    fast;

    int t = 1;
    while(t--) {
        solve();
    }

    return 0;
}