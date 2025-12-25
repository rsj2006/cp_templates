#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define nl "\n"

#define con continue


#define vi std::vector<int>
#define vpi vector<pair<int, int>>
#define pii pair<int, int>

#define ff first
#define ss second
#define forl(i, n) for (int i = 0; i < n; ++i)
// #define mii map<int, int>
// #define PI 3.14159265358979323846
#define len(st) (ll) st.size()
#define inf (int)1e8
// #define pow pow1


const int N = 2 * (int)(1e5) + 10;

// TIME ??
// FULL ALGO ??
// can be simplfied??
// int lp[N];
int n;




void dfs1(int ver)
{
     for(auto &x:ask[ver]){
        if(x.ff==0||ver==1){
            ans[x.ss]=dp[ver]-1;
            con;
        }
        int u=level[ver]-1;
        int l=u-x.ff+1;
        l=max(l,0);
        int a=query(1,l+1,u+1,1,n);
        ans[x.ss]=max(dp[ver]-1,a+level[ver]);
     }
     if(dp[ver]==1)return;
     int a=-1,b=-1;
     vpi asp;
     int vers=-1;
     for(auto &x:g[ver])if(x!=par[ver]){
        asp.pb({dp[x],x});
        if(b==-1){vers=x;b=dp[x];con;}
        if(b<dp[x]){vers=x;a=b;b=dp[x];}
        else if(a<dp[x]){a=dp[x];}
     }
     a=max(a,0);
     b=max(b,0);
     if(len(asp)==1){
      udpate(1,1,n,level[ver]+1,-level[ver]);
        dfs1((asp[0]).ss);
        return;
     }
     
     
     udpate(1,1,n,level[ver]+1,b-level[ver]);
     for(auto &x:g[ver])if(x!=par[ver]&&x!=vers)dfs1(x);
     if(a!=b)udpate(1,1,n,level[ver]+1,a-level[ver]);
     dfs1(vers);

     

     return;

}
void solve()
{
  cin >> n;
  
  
  forl(i, n + 5)
  {
    g[i].clear();
    vis[i] = 0;

    ask[i].clear();
    
    if (i <= n)
      ar[i] = -inf;  
    dp[i]=0;    
  }
  forl(i, n - 1)
  {
    int a, b;
    cin >> a >> b;
    g[a].pb(b);
    g[b].pb(a);
  }

  queue<int> q;
    q.push(1);
    while(!q.empty()){
        int a=q.front();
        q.pop();
        vis[a]=1;
        for(auto &x:g[a]){
            if(vis[x])con;
            q.push(x);
            par[x]=a;
            level[x]=level[a]+1;
        }
    }
    vector<vi> mp(n+1);
    int mxl=-1;
    forl(i,n){mp[level[i+1]].pb(i+1);mxl=max(mxl,level[i+1]);}
    for(int i=mxl;i>=0;i--){
      for(auto &x:mp[i]){

        dp[x]++;
        dp[par[x]]=max(dp[par[x]],dp[x]);

      }
    }
    
  

  int qa;
  cin >>qa;
  forl(i, qa)
  {
    int a, b;
    cin >> a >> b;
    ask[a].pb({b, i});
  }
  build(1, 1, n);
  dfs1(1);
  forl(i, qa) cout << ans[i] << " ";
  cout << nl;
}

int32_t main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  int t = 1;

  cin >> t;
  // int v=-1;
  // for (int i = 2; i < N; i++)
  // {

  //     if (lp[i] == 0)

  //         for (int j =  2*i; j < N; j += i)
  //         {
  //             lp[j]=i;
  //         }

  // }

  while (t--)
  {
    // yes;

    solve();
    // if(t<9)break;
  }
  return 0;
}