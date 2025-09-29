struct SparseTable{
//	index 1

	int N;
	vector<vector<int>> t;
	vector<int> a;
	
	SparseTable(int n, vector<int> aa){
		N = n;
		a = aa;
		t.resize(N+7, vector<int> (18));
	
		for(int i = 1; i <= n; i++) t[i][0] = a[i];
		for(int k = 1; k < 18; k++) {
			for(int i = 1; i + (1 << k) - 1 <= n; i++) {
			  t[i][k] = max(t[i][k - 1], t[i + (1 << (k - 1))][k - 1]);
			}
		}	
	}
	
	int query(int l, int r) {
	  int k = 31 - __builtin_clz(r - l + 1);
	  return max(t[l][k], t[r - (1 << k) + 1][k]);
	}
};
