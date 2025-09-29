#include <bits/stdc++.h>

using namespace std;

const int N = 1e5;
bool visited[N], inStack[N];
int lowLink[N];
int revLink[N];
int ilink = 0;
stack<int> st;
vector<int> edge[N];



void tarjan(int x){
    visited[x] = true;
    ilink++;
    st.push(ilink);
    inStack[ilink] = true;
    lowLink[x] = ilink;
    revLink[ilink] = x;
    int mnLink = ilink;
    
    
    for(auto it: edge[x]){
        //dfs
        if(!visited[it]){
            tarjan(it);
        }
        
        //dfs call back
        if(inStack[it]){
            mnLink = min(mnLink, lowLink[it]);
        }
    }
    
    
    if(mnLink == lowLink[x]){
        
        while(st.top() != mnLink){
            inStack[st.top()] = false;
            cout << " " << revLink[st.top()];
            st.pop();
        }
        inStack[st.top()] = false;
        cout << " " << revLink[st.top()] << endl;
        st.pop();
    }
    lowLink[x] = mnLink;
}


int main()
{
    memset(visited, 0, sizeof(visited));
    memset(inStack, 0, sizeof(inStack));
    int n, e;
    //input n the number of node and e is the number of edges
    cin >> n >> e;
    int u, v;
    for(int i = 0; i < e; i++){
        cin >> u >> v;
        //input the edges use 1 indexes
        edge[u].push_back(v);
    }
    for(int i = 1; i <= n; i++){
        if(!visited[i]){
            tarjan(i);
        }
    }

    return 0;
}
