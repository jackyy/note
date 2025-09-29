vector<ll> fact(MAXN + 2);
vector<ll> inv(MAXN + 2);
vector<ll> finv(MAXN + 2);

void pre(){
	
	fact[0] = fact[1] = 1;
	inv[1] = 1;
	finv[0] = finv[1] = 1;
	
	for(ll i=2; i<=MAXN; i++){
		fact[i] = fact[i-1] * i %MOD;
		
		inv[i] = MOD-MOD/i*inv[MOD%i]%MOD;
		finv[i] = finv[i-1]*inv[i]%MOD;
	}
	return;
}

ll nCr(ll n, ll r){
	return fact[n] * finv[n-r] % MOD * finv[r] % MOD;
}

long long inv(ll i) {
	return i <= 1 ? i : MOD - (long long)(MOD/i) * inv(MOD % i) % MOD;
}
