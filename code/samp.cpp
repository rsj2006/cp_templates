#include <bits/stdc++.h>
using namespace std;


int n,m;
vector<vector<int>> g;
vector<vector<int>> gt;//for adjoint graph
vector<vector<int>> cnd;//for condensed graph
vector<int> tout;
vector<int> vis;
vector<int> pth;
vector<int> comp;
int timers=0;

void dfs(int ver){
    vis[ver]=1;
    for(auto &x:g[ver]){
        if(vis[x])continue;
        dfs(x);
    }
    tout[ver]=++timers;
    pth.push_back(ver);
}
void dfsa(int ver,int cnta)
{
    comp[ver]=cnta;
    for(auto &x:gt[ver])if(comp[x]==0){
        dfsa(x,cnta);
    }
}

map<int,int> mp;

const int mod=(int)1e9+7;
int main(){
    cin>>n;
    
    
    g.resize(n+1);
    gt.resize(n+1);
    tout.resize(n+1);
    vis.resize(n+1);
    vector<pair<int,int>> edg;
    comp.resize(n+1);//tells which component it is in
    for(int i=0;i<n;i++){
        int a;cin>>a;
        g[i+1].push_back(a);
        gt[a].push_back(i+1);
        edg.push_back({i+1,a});
    }
    for(int i=1;i<=n;i++)if(!vis[i])dfs(i);
    reverse(pth.begin(),pth.end());
    int cnt=0;
    vis.assign(n+1,0);
    for(int i=0;i<pth.size();i++){
        int ver=pth[i];
        if(comp[ver]!=0)continue;
        cnt++;
        dfsa(ver,cnt);
    }

    cnd.resize(cnt+1);
    
    for(int i=0;i<n;i++)mp[comp[i+1]]=i+1;
    if(cnt==1){
        cout<<0;return 0;
    }
    cout<<cnt<<endl;
    for(int i=1;i<=cnt;i++){
        if(i!=cnt)
        cout<<mp[i]<<" "<<mp[i+1]<<endl;
        else cout<<mp[cnt]<<" "<<mp[1]<<endl;
    }
    
    

    
    return 0;
}