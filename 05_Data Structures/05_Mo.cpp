const int MAXN  = 2e5;
int block = sqrt(MAXN);

struct query{
	int left;
	int right;
	int order; 

	inline pair<int, int> toPair() const {
		return make_pair(left / block, ((left / block) & 1) ? -right : +right);
	}	
};

inline bool operator<(const query &a, const query &b) {
	return a.toPair() < b.toPair();
}

void add(int idx){
	if(ct[a[idx]] == 0)unik++;
	ct[a[idx]]++;
	return;
}

void remove(int idx){
	if(ct[a[idx]] == 1) unik--;
	ct[a[idx]]--;
	return;
}

int main(){
	sort(b.begin(), b.end());
	
	int l=1,r=1;
	add(1);
	
	for(int i=0; i<q; i++){
		int L = b[i].left;
		int R = b[i].right;
		
		while(L < l){
			l--;
			add(l);
		}
		while(r < R){
			r++;
			add(r);
		}
		
		while(l < L){
			remove(l);
			l++;
		}
		
		while(R < r){
			remove(r);
			r--;
		}
	}
	return 0;	
}
