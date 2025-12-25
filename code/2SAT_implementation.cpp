#include <bits/stdc++.h>
using namespace std;


/*
implementing cses giant pizza
edge case in impossible i was printing at the same time
so + + IMPOSSIBLE*/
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
const int mod=(int)1e9+7;
int main(){
    cin>>m>>n;

    g.resize(2*n);
gt.resize(2*n);
tout.resize(2*n);
vis.resize(2*n);
comp.resize(2*n);
//tells which component it is in
    for(int i=0;i<m;i++){
        char a,b;
        int as,bs;
        cin>>a>>as>>b>>bs;
        as--;bs--;
        if(a=='+')as=2*as;
        else as=2*as+1;
        if(b=='-')bs=2*bs+1;
        else bs=2*bs;
        g[as^1].push_back(bs);
        g[bs^1].push_back(as);
        gt[as].push_back(bs^1);
        gt[bs].push_back(as^1);
    }
    for(int i=0;i<2*n;i++)if(!vis[i])dfs(i);
    reverse(pth.begin(),pth.end());
    int cnt=0;
    vis.assign(2*n+1,0);
    for(int i=0;i<pth.size();i++){
        int ver=pth[i];
        if(comp[ver]!=0)continue;
        cnt++;
        dfsa(ver,cnt);
    }
    string ans;

    for(int i=0;i<n;i++){
        if(comp[2*i]==comp[2*i+1]){
            cout<<"IMPOSSIBLE";
            return 0;
        }
        if(comp[2*i]<comp[2*i+1]){
            ans+='-';ans+=' ';
        }
        else {ans+='+';ans+=' ';}
    }
    cout<<ans<<endl;

    
    return 0;
}