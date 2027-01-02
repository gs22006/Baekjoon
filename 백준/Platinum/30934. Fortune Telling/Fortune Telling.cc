#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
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
ll n;
vector<ll> dp[300010];
ll ss = 998244353;
ll yuk[10];

void input(void)
{
	cin >> n;
}

ll sqrmtp(ll X, ll Y)
{
	ll ret = 1;
	
	while(Y)
	{
		if(Y & 1)
			ret = ret * X % ss;
		
		X = X * X % ss;
		Y >>= 1;
	}
	
	return ret;
}

ll f(ll X, ll Y)
{
	if((ll)dp[X].size() != 0 && dp[X][Y])
		return dp[X][Y];
	
	if((ll)dp[X].size() == 0)
		dp[X].resize(X);
		
	for(ll i = 0 ; i < 6 ; i++)
	{
		if(Y % 6 == i)
			continue;
		
		dp[X][Y] = (dp[X][Y] + f(X - X / 6 - (ll)(i < X % 6), Y - Y / 6 - (ll)(i < Y % 6)) * yuk[6] % ss) % ss;
	}
	
	return dp[X][Y];
}

void solve(void)
{
	for(ll i = 1 ; i <= 6 ; i++)
	{
		yuk[i] = sqrmtp(i, ss - 2);
		dp[i].resize(i);
	}
	
	dp[1][0] = 1;
	
	for(ll i = 2 ; i <= 6 ; i++)
	{
		for(ll j = 0 ; j < i ; j++)
			dp[i][j] = yuk[i];
	}
	
	for(ll i = 0 ; i < n ; i++)
		cout << f(n, i) en;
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