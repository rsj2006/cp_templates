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
#define inf (int)1e15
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
// int lp[1000010];
const int N = 200010;

void solve()
{
    cin>>n>>m;
    read(a,n);
    forl(i,m){
        int a,b;cin>>a>>b;
        resp[b].pb(a);
    }
    forl(i,n)so.pb({a[i],i});
    sort(all(so));
    forl(i,n+1){
        if(i==0)con;
        ll lo=1,hi=a[i-1];
        // if(i==1)cout<<lo<<" "<<hi<<nl;
        while(hi-lo>1){
            int mid=(hi+lo)/2;
            if(fun(mid,i))hi=mid;else lo=mid+1;
        }
        if(fun(lo,i)==0)lo++;
        cout<<lo<<" ";

    }
    
}

int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;

    // cin >> t;

    // int cnt=0;
    // for (int i = 1; i < N; i++)
    // {

    //     // if (lp[i] == 0)
    //         for (int j =  i; j < N; j += i)
    //         {
    //             divs[j].pb(i);
                
    //         }
    //     reverse((divs[i]).begin(),(divs[i]).end());    
    //    // if(lp[i]==0)cnt++;
    //    // if(i==70)cout<<cnt<<nl;

    // }
    int cnt=0;

    while (t--)
    {

        solve();
        

    }
    return 0;
}