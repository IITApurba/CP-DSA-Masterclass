#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF 1e9
#define F first
#define S second
#define ld long double
#define endl '\n'
const int mod = 1e9 + 7;

int n, ans;
vector<int> nums;
vector<int> dp1, dp2;
vector<int> lis_tails, lds_tails;

void generate_LIS(int i)
{
	if (i == n)
		return;

	auto it = lower_bound(lis_tails.begin(), lis_tails.end(), nums[i]);

	// Replace the existing tail
	if (it != lis_tails.end())
	{
		*it = nums[i];
		// (it - lis_tails.begin()) = position
		dp1[i] = (it - lis_tails.begin()) + 1;
	}
	// Extend LIS
	else if(it == lis_tails.end())
	{
		lis_tails.push_back(nums[i]);
		dp1[i] = lis_tails.size();
	}

	generate_LIS(i + 1);
}

void generate_LDS(int i)
{
	if (i < 0)
		return;

	auto it = lower_bound(lds_tails.begin(), lds_tails.end(), nums[i]);
	if (it != lds_tails.end())
	{
		*it = nums[i];
		dp2[i] = (it - lds_tails.begin()) + 1;
	}
	else
	{
		lds_tails.push_back(nums[i]);
		dp2[i] = lds_tails.size();
	}

	generate_LDS(i - 1);
}

void solve()
{
	cin >> n;
	nums.resize(n);
	for (int i = 0; i < n; i++)
		cin >> nums[i];

	dp1.assign(n, 0);
	dp2.assign(n, 0);
	lis_tails.clear();
	lds_tails.clear();

	generate_LIS(0);
	generate_LDS(n - 1);

	ans = 0;
	for (int i = 0; i < n; i++)
	{
		if (dp1[i] >= 2 && dp2[i] >= 2)
		{
			ans = max(ans, dp1[i] + dp2[i] - 1);
		}
	}

	if (ans == 0)
		cout << -1 << endl;
	else
		cout << n - ans << endl;
}

signed main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int t = 1;
	cin >> t;

	while (t--)
		solve();

	return 0;
}