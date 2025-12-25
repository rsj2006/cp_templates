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
#define sqrt sqrtl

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
#define inf (int)1e18

#define pow pow1

const int mod = 1e9 + 7;
const int moda = 998244353;
ll max1(ll a, ll b)
{
    if (a > b)
        swap(a, b);
    return b;
}
ll min1(ll a, ll b)
{
    if (a > b)
        swap(a, b);
    return a;
}
ll pow1(int ans, int tu)
{
    int ask = 1;
    // cout<<ans<<" "<<tu<<nl;
    while (tu--)
        ask *= ans;
    return ask;
}
int log2_floor(unsigned long long i)
{
    return i ? __builtin_clzll(1) - __builtin_clzll(i) : -1;
}

ll inv(ll a, ll b)
{
    if (__gcd(a, b) != 1)
        return -1;
    return a <= 1 ? a % b : b - (b / a) * inv(b % a, b) % b;
}

ll modpow(ll x, ll n, ll m)
{
    x %= m;
    if (n == 0)
        return 1 % m;
    ll u = modpow(x, n / 2, m);
    u = (u * u) % m;
    if (n % 2)
        u = (u * x) % m;
    return u % m;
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

const int N = 2 * ((int)1e5) + 10;

// TIME , MEMORY??
// FULL ALGO ??
// can be simplfied??
// int lp[N];

void solve()
{
    int n, m;
    cin >> n >> m;
    vi v(n + 1);
    forl(i, n) cin >> v[i + 1];
    vi g[n + 1];
    int ind[n + 1] = {0}, outd[n + 1] = {0};
    forl(i, m)
    {
        int a, b;
        cin >> a >> b;
        g[a].pb(b);
        ind[b]++;
        outd[a]++;
    }
    int lu[n + 1] = {0};
    set<pii> st;
    forl(i, n) st.in({ind[i + 1], i + 1});
    int ac[n + 1] = {0};
    vi dist(n + 1, inf);
    forl(i, n + 1) if (i && v[i]) dist[i] = 0;
    set<pii> sa;
    forl(i, n) sa.in({dist[i + 1], i + 1});
    vi vis(n+1,0);

    while (!sa.empty())
    {
        auto x = (*sa.begin());
        sa.erase(sa.begin());
        vis[x.ss]=1;

        for (auto &p : g[x.ss])if(!vis[p])
        {
            if (dist[p] <= dist[x.ss] + 1)
                con;

            sa.erase({dist[p], p});
            dist[p] = dist[x.ss] + 1;
            sa.in({dist[p], p});
        }
    }

    set<pii> act;

    forl(i, n) act.in({dist[i + 1], i + 1});
    int ans = 0;


    while (!act.empty())
    {
        auto ita = (act.begin());
        auto it = *ita;

        if (it.ff > ans)
            break;
        act.erase(it);


        for (auto &x : g[it.ss])
        {
            ac[x]++;
        }
    }

    while (!st.empty())
    {
        vpi ask;
        while (!st.empty())
        {
            if ((*st.begin()).ff != 0)
                break;
            auto x = (*st.begin());
            ask.pb(x);
            st.erase(st.begin());
            if(act.find({dist[x.ss],x.ss})!=act.end())
                act.erase({dist[x.ss],x.ss});
        }
        vpi aska;
        vector<vi> vec;
        for(auto &x:ask){
            int i = x.ss;
            int va=v[i];


            if (va)
                va += (ac[i] - 1) * (ans - lu[i]);
            else if (lu[i] != ans&&ac[i])
                va += (ac[i] - 1) * (ans - lu[i] - 1) + ac[i];
            va=max1(va,0);
            int l=lu[i];
            vec.pb({l+va,i});
            

        }
        sort(all(vec));
        for(auto &x:vec)aska.pb({0,x[1]});

        for (auto &x : aska)
        {


            int i = x.ss;


            if (v[i])
                v[i] += (ac[i] - 1) * (ans - lu[i]);
            else if (lu[i] != ans&&ac[i])
                v[i] += (ac[i] - 1) * (ans - lu[i] - 1) + ac[i];
            v[i]=max1(v[i],0);
            lu[i] = ans;
            ans=max1(ans,lu[i]+v[i]);
            
            v[i] = 0;
            lu[i] = ans;

            while (!act.empty())
            {
                auto it = *act.begin();
                if (it.ff > ans)
                    break;
                act.erase(it);
                for (auto &x : g[it.ss])
                {
                    int t = it.ff;
                    
                    if (v[x])
                        v[x] += (ac[x] - 1) * (t - lu[x]);
                    else if (lu[x] != t && ac[x])
                        v[x] += (ac[x] - 1) * (t - lu[x] - 1) + ac[x];
                    v[x]=max1(v[x],0);

                    ac[x]++;
                    lu[x]=t;
                }
            }

            for (auto &p : g[i])
            {

                if (v[p] )
                    v[p] += (ac[p] - 1) * (ans - lu[p]);
                else if (lu[p] != ans && ac[p])
                    v[p] += (ac[p] - 1) * (ans - lu[p] - 1) + ac[p];
                v[p]=max1(v[p],0);

                lu[p] = ans;
                st.erase({ind[p], p});
                st.in({ind[p] - 1, p});
                ind[p]--;
                ac[p]--;
            }
        }
    }
    cout << (ans % moda) << nl;
}

int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;

    cin >> t;


    // for (int i = 2; i <N; i++)
    // {

    //         if(!lp[i])
    //         for (int j = 2*i; j < N; j += i)
    //         {

    //             lp[j]=i;

    //         }

    // }
    // cout<<v<<nl;

    while (t--)
    {

        solve();
    }
    return 0;
}