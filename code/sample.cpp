// #pragma GCC optimize("Ofast")
// #pragma GCC optimize("unroll-loops")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
using namespace std;

#define ll long long
#define int ll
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
    return a <= 1 ? a  : b - (b / a) * inv(b % a, b) % b;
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

int gcdExtended(int a, int b, int* x, int* y)
{

    
    if (a == 0) {
        *x = 0, *y = 1;
        return b;
    }
    int x1, y1;
    int gcd = gcdExtended(b % a, a, &x1, &y1);
    *x = y1 - (b / a) * x1;
    *y = x1;

    return gcd;
}
int modInverse(int A, int M) {
    int x, y;
    int g = gcdExtended(A, M, &x, &y);
    if (g != 1)
        return -1;
    else {

        // m is added to handle negative x
        int res = (x % M + M) % M;
       return res;
    }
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
bool cmp(pair<int,int> a, pair<int,int> b)
{
    if (a.ff == b.ff)
        return a.ss > b.ss;
    else
        return a.ff < b.ff;
}    
const int N = 5 * ((int)1e5) + 100;
// TIME , MEMORY??
// FULL ALGO ??
// can be simplfied??
// int lp[N];
//don't use inv if M is not prime
int dp[65][65][65];


int rec(int x,int y,int ls){
    ll ans=inf;
    if(x==0&&y==0)return 0;
    if(dp[x][y][ls]!=-1)return dp[x][y][ls];
    if(ls==57)return dp[x][y][ls]=inf;
    ans=min1(ans,rec(x,y,ls+1));
    if(y-ls-1>=0)
    ans=min1(ans,rec(x,max1(y-ls-1,0),ls+1)+(1ll<<(ls+1)));
    if(x-ls-1>=0)
    ans=min1(ans,rec(max1(x-ls-1,0),y,ls+1)+(1ll<<(ls+1)));
    return dp[x][y][ls]=ans;
    
}
void solve()
{


    
    int x,y;
    cin>>x>>y;
    ll ans=inf;
    

    for(int i=56;i>=0;i--){
        for(int j=56;j>=0;j--){

            int xa=x>>i,ya=y>>j;

            if(xa==ya){

                ans=min1(ans,rec(i,j,0));                
            }

        }
    }
    cout<<ans<<nl;
    
}

#undef int

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t=1;

    cin>>t;
    forl(i,65)forl(j,65)forl(k,65)dp[i][j][k]=-1;
    

    // for (int i = 2; i <N; i++)
    // {

    //        //whether to take everything or not, means lp[i]condition
    //        if(!lp[i])
    //         for (int j = 2*i; j < N; j += i)
    //         {

    //             lp[j]=i;
                

    //         }
            
            

    // }
    while(t--)solve();
    
    return 0;
}