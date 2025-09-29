const ll mod = 1e9;
const ll p   = random() % 100000;

vector<ll> base_pow(MAXN + 7);
vector<ll> prefix(MAXN + 7);

ll get(ll kiri, ll kanan){
	// inclusion
	if(kiri == 0)return prefix[kanan];
	ll tmp = prefix[kanan] - (prefix[kiri-1] * base_pow[kanan - (kiri-1)] % mod)%mod;
	if(tmp < 0)tmp += mod;
	return tmp;
}

void pre(){
	base_pow[0] = 1;
	for(int i=1; i<=MAXN; i++){
		base_pow[i] = base_pow[i-1] * p % mod;
	}
	return;
}

int main(){
	pre();
	
	prefix[0] = (s[0] - 'a' + 1);
	for(int i=1; i<n; i++){
		prefix[i] = prefix[i-1] * p % mod + (s[i] - 'a' + 1);
		prefix[i] %= mod;
	}
	
	return 0;
}
