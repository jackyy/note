#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
	ll n;
	cin>>n;
	
	vector<ll> a(n);
	for(ll i=0; i<n; i++){
		cin>>a[i];
	}
	
	sort(a.begin(), a.end());
	reverse(a.begin(), a.end());
	
	vector<ll> b;
	b.push_back(a[0]);
	for(ll i=1; i<n; i++){
		if(b.back() == a[i])continue;
		b.push_back(a[i]);
	}
	
	vector<ll> ans;
	while(b.size() != 1){
		vector<ll> c;
		ll n = b.size();
		
		ll yes = 0;
		if(b.back()%2 == 1)yes = 1;
		c.push_back((b[0]+yes)/2LL);
		
		for(ll i=1; i<n; i++){
			ll tmp = (b[i]+yes)/2;
			if(c.back() == tmp)continue;
			c.push_back(tmp);
		}
		ans.push_back(yes);		
		b = c;
	}
	
	cout<<ans.size()<<"\n";
	if(ans.size() <= n){
		for(auto k : ans){
			cout<<k<<" ";
		}
	}
	cout<<"\n";
	return;
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	ll t;
	cin>>t;
	while(t--){
		solve();
	}
		
	return 0;
}

/*
1
3
4 3 1


*/
