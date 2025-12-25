#include <bits/stdc++.h>


using namespace std;
#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define nl "\n"
#define gcd __gcd
#define bin(x) __builtin_popcountll(x)
#define read(v, n)              \
    for (int i = 0; i < n; i++) \
    cin >> v[i]
#define in insert
#define con continue
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define int ll
#define vi std::vector<int>
#define vpi vector<pair<int, int>>
#define pii pair<int, int>
#define print(a)          \
    for (auto x : a)      \
        cout << x << " "; \
    cout << nl;
#define ff first
#define ss second
#define forl(i, n) for (int i = 0; i < n; ++i)
#define mii map<int, int>

int mod = 1e9 + 7;

// int log2_floor(unsigned long i) {
//     return std::bit_width(i) - 1;
// }

// pre C++20
int log2_floor(unsigned long long i) {
    return i ? __builtin_clzll(1) - __builtin_clzll(i) : -1;
}

ll max1(ll a, ll b)
{
    if (a > b)
        return a;
    return b;
}
ll min1(ll a, ll b)
{
    if (a > b)
        return b;
    return a;
}

ll inv(ll a, ll b)
{
    if (gcd(a, b) != 1)
        return -1;
    return a <= 1 ? a : b - (b / a) * inv(b % a, b) % b;
}
ll modpow(ll x, ll n, ll m)
{
    if (n == 0)
        return 1 % m;
    ll u = modpow(x, n / 2, m);
    u = (u * u) % m;
    if (n % 2)
        u = (u * x) % m;
    return u;
}


bool cmp(pii a, pii b)
{
    if(a.ff==b.ff)return a.ss>b.ss;
    else return a.ff<b.ff;
}

int n;
bool vis[5005];
int par[5005];
int level[5005];
vi g[5005];
int sum[5005];
void dfs(int ver){
    vis[ver]=1;
    for(auto x:g[ver]){
        if(vis[x])con;
        par[x]=ver;
        level[x]=level[ver]+1;
        dfs(x);
    }
}
// int pe[5005];
int fun(int ver){
    int c=0;int node=0;
    for(auto p:g[ver]){
        if(p==par[ver])con;c++;node=p;
    }
    if(c==0){
        return 0;
    }
    if(c==1){
        return fun(node);
    }
    vector<pii> v;
    for(auto p:g[ver]){if(p==par[ver])con;v.pb({sum[p],p});}
        sort(all(v));

    int s=0;
    for(auto p:v)s+=p.ff;

        ll ans=0;
    for(auto p:v)ans+=fun(p.ss);
        int sa=0;
    ll a=0;
    
    for(auto p:v){sa+=p.ff;s-=p.ff;
    // if(ver==1)cout<<s<<" "<<sa        
        a=max1(a,s*sa);        
    }    
    return ans+a;
    
}


void solve()
{   
    cin>>n;
    forl(i,n-1){
        int a;
        cin>>a;
        g[i+2].pb(a);g[a].pb(i+2);
    }
    dfs(1);
    map<int,set<int>,greater<int>> mp;
    forl(i,n){
        mp[level[i+1]].in(i+1);
    }
    for(auto p:mp){
        if(p.ff==0)con;
        for(auto x:p.ss){
            sum[x]++;
            sum[par[x]]+=sum[x];
        }
    }
    // for(int i=0;i<n;++i)cout<<sum[i+1]<<" ";cout<<nl;

    cout<<fun(1);
    

}

int32_t main()
{
    int t = 1;
    // cin >> t;
    // int N=1e7+1;
    // for(int i=2;i<N;i++){
    //     if(lp[i]==0)for(int j=i;j<N;j+=i){
    //       if(lp[j]==0)  lp[j]=i;
    //     }
    // }
    

    while (t--)
    {
        solve();
    }
    return 0;
}