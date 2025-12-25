bool vis[200010];
int par[200010];
int level[200010];
vi g[200010];
void dfs(int ver){
    vis[ver]=1;
    for(auto x:g[ver]){
        if(vis[x])con;
        par[x]=ver;
        level[x]=level[ver]+1;
        dfs(x);
    }
}