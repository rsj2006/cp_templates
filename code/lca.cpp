
int n;
vi g[N];
int par[N];
bool vis[N];
int up[22][N];
int level[N];
vector<int> cnt[N];
int sum[N];

void dfs(int ver){
    vis[ver]=1;
    sum[ver]=1;
    cnt[level[ver]].pb(ver);
    if(ver!=1){
        up[0][ver]=par[ver];
    for(int i=1;i<22;i++){
        up[i][ver]=up[i-1][up[i-1][ver]];
    }
    }
    for(auto &x:g[ver]){
        if(vis[x])con;
        par[x]=ver;
        level[x]=level[ver]+1;
        dfs(x);
        sum[ver]+=sum[x];
    }
    
    
}
int query(int ds,int ver){

    while(ds){
        int lg=log2_floor(ds);
        ds-=(1ll<<lg);

        ver=up[lg][ver];

    }
    return ver;
}
int lca(int x,int y){
    if(x==y)return x;
    if(level[x]>level[y])swap(x,y);
    y=query(level[y]-level[x],y);

    if(x==y)return x;
    for(int i=21;i>=0;i--){
        if(up[i][x]==up[i][y])con;
        x=up[i][x];
        y=up[i][y];
    }
    return par[x];
}
