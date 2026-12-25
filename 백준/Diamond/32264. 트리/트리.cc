#include "tree.h"
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pll;
#define INF 0x3f3f3f3f3f3f3f3f
#define fi first
#define se second
#define sp << " "
#define en << "\n"

ll n;
ll w[200010];
vector<ll> vec[200010];
ll P[200010];
vector<pll> vv;
ll pa[200010], lf[200010], mn[200010];
pll arr[200010];
ll gap[200010], nu1[200010], nu2[200010];
ll siz;
ll sum;

ll ffind(ll here)
{
	if(here == pa[here])
		return here;
	
	return pa[here] = ffind(pa[here]);
}

void uunion(ll X, ll Y)
{
	X = ffind(X);
	Y = ffind(Y);
	
	if(X != Y)
	{
		pa[X] = Y;
		lf[Y] += lf[X];
	}
}

void init(vector<int> PP, vector<int> W)
{
	n = (ll)W.size();
	
	for(ll i = 0 ; i < n ; i++)
		w[i + 1] = W[i];
	
	for(ll i = 1 ; i < n ; i++)
		vec[PP[i] + 1].push_back(i + 1);
	
	for(ll i = 1 ; i <= n ; i++)
		P[i] = PP[i - 1] + 1;
	
	for(ll i = 1 ; i <= n ; i++)
		pa[i] = i, lf[i] = 1, mn[i] = INF;
	
	vector<pll> vv2;
	ll minn = INF, cnt = 0;
	
	for(ll i = 1 ; i <= n ; i++)
	{
		if(!vec[i].empty())
		{
			vv2.push_back({w[i], i});
			minn = min(minn, w[i]);
		}
		
		else
		{
			cnt++;
			sum += w[i];
		}
	}
	
	sort(vv2.begin(), vv2.end());
	reverse(vv2.begin(), vv2.end());
	
	for(auto &i : vv2)
	{
		for(auto &j : vec[i.se])
		{
			ll J = ffind(j);
			
			if(mn[J] != INF)
				vv.push_back({lf[J], mn[J] - i.fi});
		}
		
		ll I = ffind(i.se);
		
		if(i.se != 1 && mn[I] != INF)
			vv.push_back({lf[I], mn[I] - i.fi});
		
		for(auto &j : vec[i.se])
			uunion(i.se, j);
		
		I = ffind(i.se);
		
		lf[I]--;
		mn[I] = i.fi;
	}
	
	vv.push_back({cnt, minn});
	sort(vv.begin(), vv.end());
	
	siz = (ll)vv.size();
	
	for(ll i = 0 ; i < siz ; i++)
	{
		gap[i + 1] = vv[i].fi;
		nu1[i + 1] = nu1[i] + vv[i].se;
		nu2[i + 1] = nu2[i] + vv[i].se * vv[i].fi;
	}
}

long long query(int L, int R)
{
	ll K = (R + L - 1) / L;
	
	ll l = 1, r = siz;
	
	while(l <= r)
	{
		ll mid = (l + r) >> 1;
		
		if(gap[mid] >= K)
			r = mid - 1;
		else
			l = mid + 1;
	}
	
	ll G1 = nu1[siz] - nu1[r];
	ll G2 = nu2[siz] - nu2[r];
	
	return G2 * (ll)L - G1 * (ll)R + sum * (ll)L;
}