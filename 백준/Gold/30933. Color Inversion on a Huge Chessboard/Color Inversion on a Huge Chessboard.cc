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
ll n, q;
string S;
ll all;
vector<pll> qry;
ll R[500010], C[500010];

void input(void)
{
	cin >> n >> q;
	
	for(ll i = 1 ; i <= q ; i++)
	{
		cin >> S >> all;
		
		if(S == "ROW")
			qry.push_back({0, all});
		else
			qry.push_back({1, all});
	}
}

void solve(void)
{
	for(ll i = 1 ; i <= n ; i++)
		R[i] = C[i] = (i & 1);
	
	ll rc = n, cc = n;
	
	for(ll i = 0 ; i < q ; i++)
	{
		if(qry[i].fi == 0)
		{
			ll idx = qry[i].se;
			
			if(idx - 1 >= 1)
			{
				if(R[idx - 1] == R[idx])
					rc++;
				else
					rc--;
			}
			
			if(idx + 1 <= n)
			{
				if(R[idx + 1] == R[idx])
					rc++;
				else
					rc--;
			}
			
			R[idx] ^= 1;
		}
		
		else
		{
			ll idx = qry[i].se;
			
			if(idx - 1 >= 1)
			{
				if(C[idx - 1] == C[idx])
					cc++;
				else
					cc--;
			}
			
			if(idx + 1 <= n)
			{
				if(C[idx + 1] == C[idx])
					cc++;
				else
					cc--;
			}
			
			C[idx] ^= 1;
		}
		
		cout << rc * cc en;
	}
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