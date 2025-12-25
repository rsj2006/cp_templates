
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
// using namespace std;
// using namespace __gnu_pbds;
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define nl "\n"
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
#define inf 1e18    

int mod = 1e9 + 7;

// int log2_floor(unsigned long i) {
//     return std::bit_width(i) - 1;
// }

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

// set<pair<int, int>, bool (*)(pair<int, int>, pair<int, int>)> st(cmp);
bool cmp(pii a, pii b)
{
    if (a.ff == b.ff)
        return a.ss > b.ss;
    else
        return a.ff < b.ff;
}

// int lp[200010];
int n,m;
int cost[1005];
int dist[1005][1005];
vector<pii> g[1005];
struct state
{
    int node,dist,used_no,nation;
    state(){};
    state(int a,int b,int c,int d){node=a;dist=b;c=used_no;nation=d;}
    bool operator>(const state &s)const{return dist>s.dist;}

};

int dij(){
    forl(i,n+4)forl(j,2)dist[i][j]=inf;
    priority_queue<state,vector<state>,greater<state>> pq;
    // pq.push(state());
    // while(!pq.empty()){

    // }
}

void solve()
{



cin>>n>>m;
forl(i,n+5)g[i].clear();
forl(i,m){int a,b,w;cin>>a>>b>>w;
g[a].pb({b,w});g[b].pb({a,w});
}
read(cost,n);
cout<<dij()<<nl;    
}

int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;

    cin >> t;
    // int N = 2*((int)1e5) + 1;
    // for (int i = 2; i < N; i++)
    // {

    //     if (lp[i] == 0)
    //         for (int j = 2 * i; j < N; j += i)
    //         {
    //             if (lp[j] == 0)
    //                 {lp[j] = i;}
    //         }

    // }

    while (t--)
    {

        solve();
        // cout<<nl;
    }
    return 0;
}
