const int char_sz = 11; //num 11, alphabet 27
const char type = '0';

vector<vector<int>> trie;
int node_count = 0;

// tanda dictionary 
vector<bool> stop;

void pre(int n, int m){
	
	node_count = 0;
	trie.clear();
	stop.clear();
	
	//row * col = n * m
	trie.resize(n*m + 7, vector<int>(char_sz));
	stop.resize(n*m+7);
	return;
}

void insert(string word) {
	
	int node = 0;
	for (char c : word) {
		if (trie[node][c - type] == 0){ 
			trie[node][c - type] = ++node_count; 
		}
		node = trie[node][c - type];
	}
	stop[node_count] = 1;
	
	return;
}
