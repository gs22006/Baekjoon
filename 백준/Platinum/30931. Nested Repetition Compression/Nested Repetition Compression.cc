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
string S;
ll n;
ll a[210];
string best[210][210];
ll dp[50010], yuk[50010];

void input(void)
{
	cin >> S;
}

pair<string, ll> digits(ll X)
{
	string why;
	
	if(dp[X] == INF)
		return {"", 5000};
	
	while(X != 1)
	{
		why.push_back(X / yuk[X] + '0');
		X = yuk[X];
	}
	
	return {why, (ll)why.size()};
}

bool compare(ll L1, ll R1, ll L2, ll R2)
{
	return best[L1][R1] == best[L2][R2];
}

void solve(void)
{
	for(ll i = 2 ; i <= 200 ; i++)
		dp[i] = INF;
	
	for(ll i = 1 ; i <= 200 ; i++)
	{
		for(ll j = 2 ; j <= 9 ; j++)
		{
			if(dp[i * j] > dp[i] + 1)
			{
				dp[i * j] = dp[i] + 1;
				yuk[i * j] = i;
			}
		}
	}
	
	n = (ll)S.size();
	
	for(ll i = 0 ; i < n ; i++)
		a[i + 1] = S[i] - 'a';
	
	for(ll L = 1 ; L <= n ; L++)
	{
		for(ll i = 1 ; i <= n - L + 1 ; i++)
		{
			ll minn = INF;
			string ss;
			
			for(ll L2 = 1 ; L2 < L ; L2++)
			{
				if(L % L2)
					continue;
				
				ll ff = 0;
				
				for(ll j = i + L2 ; j <= i + L - 1 ; j += L2)
				{
					if(!compare(i, i + L2 - 1, j, j + L2 - 1))
					{
						ff = 1;
						break;
					}
				}
				
				if(ff)
					continue;
				
				if(minn > (ll)best[i][i + L2 - 1].size() + 3 * digits(L / L2).se)
				{
					minn = (ll)best[i][i + L2 - 1].size() + 3 * digits(L / L2).se;
					ss.clear();
					
					string why = digits(L / L2).fi;
					
					for(ll o = 0 ; o < (ll)why.size() ; o++)
					{
						ss += why[o];
						ss += "(";
					}
					
					ss += best[i][i + L2 - 1];
					
					for(ll o = 0 ; o < (ll)why.size() ; o++)
						ss += ")";
				}
				
				if(minn > (ll)best[i][i + L2 - 1].size() * L / L2)
				{
					minn = (ll)best[i][i + L2 - 1].size() * L / L2;
					ss.clear();
					
					for(ll o = 0 ; o < L / L2 ; o++)
						ss += best[i][i + L2 - 1];
				}
			}
			
			if(minn > L)
			{
				minn = L;
				ss.clear();
				
				for(ll o = i ; o <= i + L - 1 ; o++)
					ss.push_back((char)(a[o] + 'a'));
			}
			
			for(ll j = i ; j < i + L - 1 ; j++)
			{
				if(minn > (ll)best[i][j].size() + (ll)best[j + 1][i + L - 1].size())
				{
					minn = (ll)best[i][j].size() + (ll)best[j + 1][i + L - 1].size();
					ss = best[i][j] + best[j + 1][i + L - 1];
				}
			}
			
			best[i][i + L - 1] = ss;
		}
	}
	
	cout << best[1][n];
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