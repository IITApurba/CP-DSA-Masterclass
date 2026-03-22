#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
#include <D:/debug.cpp>
#endif

#define int long long

// a{i} -> a{i} + k_i * (len)

// https://codeforces.com/problemset/problem/1396/A

void solve()
{
    int N;
    cin >> N;

    vector<int> A(N);

    for (int i = 0; i < N; ++i)
        cin >> A[i];

    if (N == 1)
    {
        for (int z = 0; z < 3; ++z)
        {
            cout << "1 1\n"; // [l, r]
            cout << -A[0] << "\n";
            A[0] = 0;
        }
        return;
    }

    cout << "1 " << N << "\n";

    for (int i = 0; i + 1 < N; ++i)
        cout << -A[i] * N << " ";

    // we are going to add -a_i * N
    // a_i -> a_i + (-a_i * N) = a_i * (1 - N)

    // now a_i(1-N) == 0 mod N

    cout << "0\n"; // we don't change the last element


    cout << "1 " << N - 1 << "\n";
    for (int i = 0; i + 1 < N; ++i)
        cout << A[i] * (N - 1) << " ";

    cout << "\n";
    cout << N << " " << N << "\n";

    cout << -A[N - 1] << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;

    while (t--)
        solve();

    return 0;
}