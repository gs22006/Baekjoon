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
ll ansx, ansy, ansr;
ll CC;

void input(void)
{
	//scanf("%lld %lld %lld", &ansx, &ansy, &ansr);
}

ld query(ll X1, ll Y1, ll X2, ll Y2)
{
	CC++;
	if(CC > 1024) assert(0);
	cout << "query " << X1 sp << Y1 sp << X2 sp << Y2 << endl;
	
	ld ret;
	
	cin >> ret;
	
	return ret;
	
	/*if(X1 == X2)
	{
		if(X1 <= ansx - ansr || X1 >= ansx + ansr)
			return 0;
		
		ld dist = abs(ansx - X1);
		
		return 2.0 * sqrt(ansr * ansr - dist * dist);
	}
	
	if(Y1 <= ansy - ansr || Y1 >= ansy + ansr)
		return 0;
	
	ld dist = abs(ansy - Y1);
	
	return 2.0 * sqrt(ansr * ansr - dist * dist);*/
}

void solve(void)
{
	ll X, Y, R;
	
	for(ll i = 199 ; i < 100000 ; i += 199)
	{
		ld gap = query(0, i, 100000, i);
		
		if(abs(gap) > 0.000001)
		{
			ld gap2 = query(0, i + 1, 100000, i + 1);
			ld dist = ((gap / 2) * (gap / 2) - 1 - (gap2 / 2) * (gap2 / 2)) / 2;
			
			Y = round((ld)i - dist);
			R = round(sqrt(dist * dist + (gap / 2) * (gap / 2)));
			
			break;
		}
	}
	
	for(ll i = 199 ; i < 100000 ; i += 199)
	{
		ld gap = query(i, 0, i, 100000);
		
		if(abs(gap) > 0.000001)
		{
			ld gap2 = query(i + 1, 0, i + 1, 100000);
			ld dist = ((gap / 2) * (gap / 2) - 1 - (gap2 / 2) * (gap2 / 2)) / 2;
			
			X = round((ld)i - dist);
			break;
		}
	}
	
	cout << "answer " << X sp << Y sp << R << endl;
}

int main(void)
{
	//fastio
	
	//cin >> t;
	t = 1;
	
	while(t--)
	{
		input();
		solve();
	}
	
	return 0;
}