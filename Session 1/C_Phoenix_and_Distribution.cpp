#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

void solve()
{
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    sort(s.begin(), s.end());

    if (s[0] != s[k - 1])
    {
        // s = a a b b c d  and k = 3
        cout << s[k - 1] << endl;

        // b < ba < bzzz < anything with c
        return;
    }


    // whatif s[0] == s[k - 1]


    cout << s[0];

    if (s[k] != s[n - 1])
    {

        // s = aaa | bcdefd and k = 3

        // final ans -> abcdef
        for (int i = k; i < n; i++)
            cout << s[i];
    }
    else
    {   // s = aaa | zzzzzzzz and k = 3

        // azzzzzzzz id very large

        // azzz | azzz | azzz
        // why? azzzzzzzzzz >>>>> azzz 

        // a + ceil(remaning / k) * z
        
        for (int i = 0; i < (n - k + k - 1) / k; i++)
            cout << s[n - 1];
    }
    cout << endl;
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    cin >> t;

    while (t--)
        solve();

    return 0;
}