#include <bits/stdc++.h>

using namespace std;
typedef int ll;
typedef __int128 lll;
typedef long double ld;
typedef pair<ll, ll> pll;
typedef pair<ld, ld> pld;
#define MAX 9223372036854775807LL
#define MIN -9223372036854775807LL
#define INF 0x3f3f3f3f3f3f3f3f
#define fi first
#define se second
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL); cout << fixed; cout.precision(10);
#define sp << " "
#define en << "\n"
#define compress(v) sort(v.begin(), v.end()), v.erase(unique(v.begin(), v.end()), v.end())

ll t;
ll n, m;
ll ss = 998244353;
ll dp[17000000], ok[17000000];

struct gujo
{
	ll A, B, C;
};

gujo a[7010];
vector<gujo> vv[30];

void input(void)
{
	cin >> n >> m;
	
	for(ll i = 1 ; i <= m ; i++)
		cin >> a[i].A >> a[i].B >> a[i].C;
}

void solve(void)
{
	for(ll i = 1 ; i <= m ; i++)
		vv[a[i].B].push_back(a[i]);
	
	dp[0] = 1;
	
	ll N = (1LL << n);
	
	for(ll i = 0 ; i < N ; i++)
	{
		for(ll j = 0 ; j < n ; j++)
		{
			if(i & (1LL << j))
				continue;
			
			ll ff = 0;
			
			for(auto &k : vv[j + 1])
			{
				if((i & (1LL << (k.A - 1))) && (i & (1LL << (k.C - 1))))
				{
					ff = 1;
					break;
				}
				
				if(!(i & (1LL << (k.A - 1))) && !(i & (1LL << (k.C - 1))))
				{
					ff = 1;
					break;
				}
			}
			
			if(ff)
				continue;
			
			dp[i ^ (1LL << j)] = (dp[i ^ (1LL << j)] + dp[i]) % ss;
		}
	}
	
	cout << dp[N - 1];
}

int main(void)
{
	fastio
	
	//cin >> t;
	t = 1;
	
	while(t--)
	{
		input();
		solve();
	}
	
	return 0;
}