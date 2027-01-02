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
ll n, c, p, q;
string S;
ll nu[500010];
ll gap[500010], ans[500010];

void input(void)
{
	cin >> n >> c >> p >> q;
	cin >> S;
}

void solve(void)
{
	for(ll i = 1 ; i <= n ; i++)
		nu[i] = nu[i - 1] + (S[i - 1] == 'Y');
	
	for(ll i = 1 ; i <= n ; i++)
		gap[i] = q * nu[i] - p * i;
	
	set<ll> st;
	
	for(ll i = 1 ; i <= n ; i++)
	{
		if(i - c >= 0 && ans[i - c] == ans[i - 1])
			st.insert(gap[i - c]);
		
		if(!st.empty() && (*st.begin()) <= gap[i])
		{
			ans[i] = ans[i - 1] + 1;
			st.clear();
		}
		
		else
			ans[i] = ans[i - 1];
	}
	
	cout << ans[n];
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