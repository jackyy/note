#define ll long long
const ll mod = 1e9 + 7;

struct Matrix{
	vector<vector<ll>> a;
	Matrix(ll n, ll m, ll v){
		// n = size , v = value
		for(ll i=0; i<n; i++){
			a.push_back(vector<ll> (m, v));
		}
	}
	
	Matrix(vector<vector<ll>> b){
		a = b;
	}
	
	void print(){
		for(auto kk : a){
			for(auto k : kk){
				cout<<k<<" ";
			}
			cout<<"\n";
		}
	}
};

Matrix mult(Matrix X, Matrix Y){
	ll n = X.a.size();
	ll m = Y.a.size();
	ll p = Y.a[0].size();
	Matrix tmp(n, m, 0);
	for(ll i = 0; i < n; i++){
		for(ll j = 0; j < m; j++){
			for(ll k = 0; k < p; k++){
				 tmp.a[i][k] += X.a[i][j] * Y.a[j][k];
				 tmp.a[i][k] %= mod;
			}
		}
	}
	
	return tmp;
}

Matrix matrix_pow(Matrix X, ll b){
	ll n = X.a.size();
	Matrix tmp(n, n, 0);
	
	for(ll i=0; i<n; i++){
		tmp.a[i][i] = 1;
	}
	
	while(b > 0){
		if(b & 1){
			tmp = mult(X, tmp);
		}
		X = mult(X,X);
		b >>=1LL;
	}
	
	return tmp;
}

int main(){
	
	//contoh fibonacci log n
	vector<vector<ll>> tmp{
		{0, 1},
		{1, 1}
	};
	
	Matrix mat_a(tmp);
	
	// mau cari fib[5]
	ll n = 5;
	
	
	n -=2;
	Matrix b = matrix_pow(mat_a, n);
	
	b.print();
	
	//terus tinggal sum semuanya
	//row terakhir nya tuh menandai dia dikali sama awalanya
	//f[1] * b.a[1][0] + f[2] * b.a[1][1]
	//karena f[1] = f[2] = 1 bisa langsung tambah aja
	// 1 1 itu posisi 3 artinya 1 = 3, 2 = 4, 3 = 5
	
	return 0;
}

