#include "nile.h"
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pll;
#define INF 0x3f3f3f3f3f3f3f3f
#define fi first
#define se second
#define sp << " "
#define en << "\n"

ll w[100010];
ll aa[100010];
ll b[100010];
pll e[100010];
ll c[100010];
pll a[100010];
ll dp[100010];
ll ans[100010];
ll pa[100010], maxx[100010], minn[100010], csum[100010], gap[100010];

struct segtree
{
	ll seg[400010][2];
	
	void update(ll no, ll s, ll e, ll w, ll v)
	{
		if(e < w || w < s)
			return;
		
		if(s == e)
		{
			seg[no][0] = seg[no][1] = INF;
			seg[no][s % 2] = v;
			return;
		}
		
		update(no << 1, s, (s + e) >> 1, w, v);
		update(no << 1 | 1, ((s + e) >> 1) + 1, e, w, v);
		
		seg[no][0] = min(seg[no << 1][0], seg[no << 1 | 1][0]);
		seg[no][1] = min(seg[no << 1][1], seg[no << 1 | 1][1]);
	}
	
	pll query(ll no, ll s, ll e, ll l, ll r)
	{
		if(e < l || r < s)
			return {INF, INF};
		
		if(l <= s && e <= r)
			return {seg[no][0], seg[no][1]};
		
		pll lf = query(no << 1, s, (s + e) >> 1, l, r);
		pll rg = query(no << 1 | 1, ((s + e) >> 1) + 1, e, l, r);
		
		return {min(lf.fi, rg.fi), min(lf.se, rg.se)};
	}
}segt1, segt2;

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
	
	pa[X] = Y;
	maxx[Y] = max(maxx[Y], maxx[X]);
	minn[Y] = min(minn[Y], minn[X]);
	csum[Y] += csum[X];
	//cout << "union " << X sp << Y sp << csum[X] sp << csum[Y] en;
}

vector<ll> calculate_costs(vector<int> W, vector<int> A, vector<int> B, vector<int> E)
{
	vector<ll> ret;
	ll n = (ll)W.size();
	ll q = (ll)E.size();
	ll Sum = 0;
	
	for(ll i = 0 ; i < n ; i++)
	{
		w[i + 1] = W[i];
		aa[i + 1] = A[i];
		b[i + 1] = B[i];
		c[i + 1] = A[i] - B[i];
		Sum += A[i];
	}
	
	for(ll i = 0 ; i < q ; i++)
		e[i + 1] = {E[i], i + 1};
	
	for(ll i = 1 ; i <= n ; i++)
		a[i] = {w[i], c[i]};
	
	sort(a + 1, a + 1 + n);
	sort(e + 1, e + 1 + q);
	
	for(ll i = 1 ; i <= n ; i++)
	{
		pa[i] = i;
		maxx[i] = i;
		minn[i] = i;
		csum[i] = gap[i] = a[i].se;
	}
	
	vector<pll> vv1, vv2;
	
	for(ll i = 1 ; i < n ; i++)
	{
		vv1.push_back({a[i + 1].fi - a[i].fi, i});
		
		if(i > 1)
			vv2.push_back({a[i + 1].fi - a[i - 1].fi, i});
	}
	
	sort(vv1.begin(), vv1.end());
	sort(vv2.begin(), vv2.end());
	
	for(ll i = 1 ; i <= n ; i++)
	{
		segt1.update(1, 1, n, i, a[i].se);
		segt2.update(1, 1, n, i, INF);
	}
	
	ll sum = 0;
	ll p1 = 0, p2 = 0;
	
	for(ll o = 1 ; o <= q ; o++)
	{
		while(p2 < (ll)vv2.size() && vv2[p2].fi <= e[o].fi) //updating
		{
			segt2.update(1, 1, n, vv2[p2].se, a[vv2[p2].se].se);
			
			ll grp = ffind(vv2[p2].se);
			ll L = minn[grp];
			ll R = maxx[grp];
			
			if((R - L + 1) % 2 == 1)
			{
				sum += gap[grp];
				
				if(vv2[p2].se % 2 != L % 2)
					gap[grp] = min(gap[grp], a[vv2[p2].se].se);
				
				sum -= gap[grp];
			}
			
			p2++;
		}
		
		while(p1 < (ll)vv1.size() && vv1[p1].fi <= e[o].fi) //grouping
		{
			ll I = vv1[p1].se;
			ll grp1 = ffind(I);
			ll grp2 = ffind(I + 1);
			//cout << "sum? " << sum en;
			sum -= (csum[grp1] - gap[grp1]);
			sum -= (csum[grp2] - gap[grp2]);
			//cout << "sum? " << sum en;
			uunion(I, I + 1);
			
			ll grp = ffind(I);
			ll L = minn[grp], R = maxx[grp];
			
			sum += csum[grp];
			//cout << "sum? " << sum en;
			
			if((R - L + 1) % 2 == 0)
				gap[grp] = 0;
			
			else
			{
				if(L % 2 == 0)
					gap[grp] = min(segt1.query(1, 1, n, L, R).fi, segt2.query(1, 1, n, L, R).se);
				else
					gap[grp] = min(segt1.query(1, 1, n, L, R).se, segt2.query(1, 1, n, L, R).fi);
				//cout << "gapgrp : " << gap[grp] en;
				sum -= gap[grp];
			}
			//cout << "union " << I sp << I + 1 sp << sum en;
			p1++;
		}
		
		ans[e[o].se] = Sum - sum;
	}
	
	for(ll i = 1 ; i <= q ; i++)
		ret.push_back(ans[i]);
	
	return ret;
}