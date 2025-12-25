#include <bits/stdc++.h>
using namespace std;

int timer=0;
//https://codeforces.com/problemset/problem/1986/F
//another good qn-732F codeforces
/*
key learnings from 732F
when you are calculating different components 
you have to use dfs , the below trick is only for this qn
also when deciding the edge direction we have to see first 
if we have already have decided it's direction as it is possible
because there are back edges
*/
void dfs(int ver,int par,vector<vector<int>> &g,vector<int> &vis,vector<int> &low,vector<int> &tin,vector<int> &out,vector<pair<int,int>> &edg)
{
    tin[ver]=++timer;
    vis[ver]=1;
    low[ver]=tin[ver];
    for(auto &x:g[ver]){
        if(x==par)continue;
        //back edge
        if(vis[x])
            {low[ver]=min(low[ver],tin[x]);continue;}
        dfs(x,ver,g,vis,low,tin,out,edg);
        if(low[x]>tin[ver])edg.push_back({x,ver});
        low[ver]=min(low[ver],low[x]);
    }
    out[ver]=++timer;
}
int main()
{
    int t=1; 
    cin>>t;
    while(t--){
        timer=0;
        int n,m;
        cin>>n>>m;
        vector<vector<int>> g(n+1);

        for(int i=0;i<m;i++){
            int a,b;cin>>a>>b;
            g[a].push_back(b);
            g[b].push_back(a);
        }
        vector<int> tin(n+1);
        vector<int> low(n+1);
        /*
        tin will have intime and low has min of all except it's parent
        */
        vector<int> vis(n+1);
        vector<int> out(n+1);
        vector<pair<int,int>> bridges;
        dfs(1,-1,g,vis,low,tin,out,bridges);
        vector<int> fnd;
        for(int i=1;i<=n;i++)fnd.push_back(tin[i]);
        sort(fnd.begin(),fnd.end());
        long long ans=0;
        for(auto &p:bridges)
        {
            // cout<<p.first<<" "<<p.second<<endl;
            int x=p.first;
            auto it=lower_bound(fnd.begin(),fnd.end(),tin[x]);
            auto ita=lower_bound(fnd.begin(),fnd.end(),out[x]);
            int as=it-fnd.begin();
            int bs=ita-fnd.begin();
            int sz=bs-as;
            
            ans=max(ans,(n-sz)*1ll*sz);
        }
        ans=n*1ll*(n-1)/2-ans;
        cout<<ans<<endl;

    }  
    
    return 0;
}