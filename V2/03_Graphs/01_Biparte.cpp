#include <bits/stdc++.h>
using namespace std;

const int N = 205;
bool vis[N];
int n, m, match[N];
vector<int> adj[N];

bool mcbc(int curr){
    for(int x : adj[curr]){
        if(vis[x]) continue;
        vis[x] = true;
        if(match[x] == -1 || mcbc(match[x])){
            match[x] = curr;
            return true;
        }
    }
    return false;
}

void solve(){
    int res = 0;
    for(int i = 0; i < n; i++){
        memset(vis, false, sizeof(vis));
        if(mcbc(i)) res++;
    }
}