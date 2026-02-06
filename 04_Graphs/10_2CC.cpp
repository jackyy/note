void dfs(int v, int p = -1){
    tin[v] = low[v] = ++timer;
    for (int k : adj[v])
        if (k != p)
        {
            if (tin[k])
                low[v] = min(low[v], tin[k]);
            else
            {
                dfs(k, v);
                low[v] = min(low[v], low[k]);
                
                // if v and k are in the same 2CC
                if (low[k] <= tin[v])
                    make_set(v, k);
            }
        }
}

