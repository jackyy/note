struct FT{
	//one base :)
	vector<int> data;
	
	FT(int n){
		data.resize(n+1);
	}
	
	int sum(int idx){
		int res=0;
		while(0<idx){
			res +=data[idx];
			idx -= idx & -idx;
		}
		return res;
	}
	
	int rgsum(int l, int r){
		return sum(r) - sum(l-1);
	}
	
	void add(int idx, int value){
		while(idx<data.size()){
			data[idx]+=value;
			idx += idx & -idx;
		}
		return;
	}
};
