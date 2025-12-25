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
typedef __gnu_pbds::tree<int, __gnu_pbds::null_type, less_equal<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;
typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> indexed_set;

#define multi_ordered_set tree<ll, null_type, less_equal<ll>, rb_tree_tag, tree_order_statistics_node_update>
// to erase single value from multi_ordered_set use  s.erase(s.upper_bound(value));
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
#define PI 3.14159265358979323846
#define len(st) (ll) st.size()
#define inf (ll)1e14
#define pow pow1

const int mod = 1e9 + 7;
const int moda = 998244353;

// int log2_floor(unsigned long i) {
//     return std::bit_width(i) - 1;
// }
ll pow1(int ans, int tu)
{

    int ask = 1;
    while (tu--)
        ask *= ans;
    return ans;
}

// pre C++20
int log2_floor(unsigned long long i)
{
    return i ? __builtin_clzll(1) - __builtin_clzll(i) : -1;
}

string DecimalToBinary(ll num)
{
    string str;
    if (num == 0)
        return "0";
    while (num)
    {
        if (num & 1)
            str += '1';
        else
            str += '0';
        num >>= 1;
    }
    reverse(str.begin(), str.end());
    return str;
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
    if (__gcd(a, b) != 1)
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
// for overflows
ll proda(ll a, ll b)
{
    ll k = (ll)1e18;
    if (a == 0 || b == 0)
        return 0;
    if (k / a <= b)
        return k;
    return a * b;
}
// set<pair<int, int>, bool (*)(pair<int, int>, pair<int, int>)> st(cmp);
bool cmp(pii a, pii b)
{
    if (a.ff == b.ff)
        return a.ss > b.ss;
    else
        return a.ff < b.ff;
}
// int lp[600010];
const int N = 100010;
//always return false when the values are equal as it leads to runtime error
struct ComparePairs {
    bool operator()(const std::pair<ll, ll>& p1, const std::pair<ll, ll>& p2) const {
        // Custom sorting logic
        // Example: Sort primarily by the first element, and secondarily by the second element
        if (p1.first != p2.first) {
            return p1.first < p2.first;
        } else if(p1.second!=p2.second){
            return p1.second > p2.second;
        }
        else return false;
    }
};

vi g[N];
bool vis[N];;
int level[N],par[N];


void dfs(int ver)

{
    vis[ver]=1;
    for(auto x:g[ver]){
        if(vis[x])con;
        par[x]=ver;
        level[x]=level[ver]+1;
        dfs(x);
    }
}
void solve()
{
using Pair = std::pair<ll, ll>;
using Set = std::set<Pair, ComparePairs>;
int n;
cin>>n;
int m;
cin>>m;
int a[n];
read(a,n);
forl(i,n-1){
    int a,b;cin>>a>>b;
    g[a].pb(b);
    g[b].pb(a);
}
dfs(1);


map<int,vi,greater<int>> mp;
forl(i,n)mp[level[i+1]].pb(i+1);
vi sum(n+1,0),sumi(n+1,0);
vector<Set> v(n+1);

for(auto p:mp){
    for(auto x:p.ss){
        sum[x]++;
        sum[par[x]]+=sum[x];
        sumi[x]+=a[x-1];
        sumi[par[x]]+=sumi[x];
        v[par[x]].in({sum[x],x});
    }
}

while(m--){
    int a;
    cin>>a;
    if(a==1){
        int x;
        cin>>x;
        cout<<sumi[x]<<nl;
        con;
    }
    int x;
    cin>>x;
    auto it=v[x].end();
    if(v[x].empty())con;
    
    it--;

    int node=(*it).ss;
    int pp=par[x];
    
    v[pp].erase({sum[x],x});
    v[x].erase(it);
    sumi[x]-=sumi[node];
    sum[x]-=sum[node];
    sum[node]+=sum[x];
    sumi[node]+=sumi[x];
    v[node].in({sum[x],x});
    v[pp].in({sum[node],node});
    par[x]=node;
    par[node]=pp;

}  
    
}
int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;

    // cin >> t;

    // int N = 600010;
    // // int cnt=0;
    // for (int i = 2; i < N; i++)
    // {

    //     if (lp[i] == 0)
    //         for (int j = 2 * i; j < N; j += i)
    //         {
    //             if (lp[j] == 0)
    //                 {lp[j] = i;}
    //         }

    // }
    // // cout<<cnt<<nl;

    while (t--)
    {

        solve();
    }
    return 0;
}