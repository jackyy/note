struct SG{
	//segment tree lazy prog, query = sum range, update = l-r +value 
	vector<int> t;
	vector<int> lazy;
	vector<int> child;
	
	SG (int n){
		t.resize(4*n);
		lazy.resize(4*n);
		child.resize(4*n);
	}
	
	int combine(int u, int v){
		return u + v;
	}
	
	void push(int v){
		t[v*2] += lazy[v] * child[v*2];
		lazy[v*2] += lazy[v];
		
		t[v*2+1] += lazy[v] * child[v*2+1];
		lazy[v*2+1] += lazy[v];
		
		lazy[v] = 0;
	}
	
	void build(int a[], int v, int tl, int tr){
		if(tl==tr){
			child[v]=1;
			t[v]=a[tl];
		}else{
			int tm = tl + (tr-tl)/2;
			build(a, v*2, tl, tm);
			build(a, v*2+1, tm+1, tr);
			t[v] = combine(t[v*2], t[v*2+1]);
			child[v] = child[v*2] + child[v*2+1];
		}
		
		return;
	}
	
	void range_update(int v, int tl, int tr, int l, int r, int value){
		if(r < l ){
			return;
		}else if(tl==l && tr==r){
			t[v] += value * child[v];
			lazy[v] += value;
			return;
		}
		push(v);
		int tm = tl + (tr-tl)/2;
		
		range_update(v*2, tl, tm, l, min(r,tm), value);
		range_update(v*2+1, tm+1, tr, max(tm+1, l), r, value);
		
		t[v] = combine(t[v*2], t[v*2+1]);
		return;	
	}
	
	int range_sum(int v, int tl, int tr, int l, int r){
		if(r < l){
			return 0;
		}else if(tl==l && tr==r){
			return t[v];
		}
		
		push(v);
		int tm = tl + (tr-tl)/2;
		
		int tmp = combine(
					range_sum(v*2, tl, tm, l, min(r,tm)) ,
					range_sum(v*2+1, tm+1, tr, max(l,tm+1), r)
				);
		t[v] = combine(t[v*2], t[v*2+1]);
		return tmp;
	}
	
	void update(int v, int tl, int tr, int pos, int new_val) {
	    if (tl == tr) {
	        t[v] = new_val;
	    } else {
	    	push(v);
	        int tm = (tl + tr) / 2;
	        if (pos <= tm)
	            update(v*2, tl, tm, pos, new_val);
	        else
	            update(v*2+1, tm+1, tr, pos, new_val);
	        t[v] = combine(t[v*2], t[v*2+1]);
	    }
	}
	
	int find(int v, int tl, int tr, int pos) {
	    if (tl == tr) {
	    	return t[v];
	    } 
	    push(v);
        int tm = (tl + tr) / 2;
        
        if (pos <= tm)
            return find(v*2, tl, tm, pos);
        else
            return find(v*2+1, tm+1, tr, pos);
	}
	
};
