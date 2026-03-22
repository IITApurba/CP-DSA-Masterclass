#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5005;
int dp_pal[MAXN][MAXN];
int dp[MAXN][MAXN];
string s;

int isPal(int l, int r) {
    // dp_pal[l][r] = 1 if s[l...r] is a palindrome, 0 otherwise
    if (l >= r) return 1;
    if (dp_pal[l][r] != -1) return dp_pal[l][r];
    

    int ans = 0 ;

    if (s[l] == s[r])
        ans = isPal(l + 1, r - 1);
    
    return dp_pal[l][r] = ans;
}

int rec(int l, int r) {

    // dp[l][r] = number of palindromic substrings in s[l...r]
    if (l > r) return 0;
    if (l == r) return 1;

    if (dp[l][r] != -1)
        return dp[l][r];

    int ans = rec(l + 1, r) + rec(l, r - 1) - rec(l + 1, r - 1) + isPal(l, r);
    
    return dp[l][r] = ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> s;
    int q;
    cin >> q;

    memset(dp_pal, -1, sizeof(dp_pal));
    memset(dp, -1, sizeof(dp));

    int n = s.length();
    
    rec(0, n - 1);

    //O(1)
    while (q--) {
        int l, r;
        cin >> l >> r;
        
        l--; r--;
        
        cout << rec(l, r) << "\n";
    }

    return 0;
}