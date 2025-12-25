
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
using namespace std;

#define ll long long
// #define int ll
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

const int N = 3 * ((int)1e5) + 1;

// TIME , MEMORY??
// FULL ALGO ??
// can be simplfied??

int n;int m;
int dp[505][505];

int dp1[505][505][505];
int rec1(int ex,int r,int ind){
    if(dp1[ex][r][ind]!=-1)return dp1[ex][r][ind];
    if(ind==m+1&&(ex!=0||r!=0))return dp1[ex][r][ind]=0;
    else if(ind==m+1)return dp1[ex][r][ind]=1;
    int ans=0;
    if(r){ans+=rec1(ex,r-1,ind+1);ans%=moda;}
    else if(ex)ans+=rec1(ex-1,r,ind+1);
    ans+=rec1(ex,r+1,ind+1);
    return dp1[ex][r][ind]=ans%moda;
}

int rec(int r,int ex)
{
    if(dp[r][ex]!=-1)return dp[r][ex];
    if(r==n+1&&ex)return 0;
    if(r==n+1)return 1;
    int ans=0;
    for(int i=0;i<=ex;i++){
        ans+=(rec(r+1,ex-i)*1ll*rec1(i,0,1))%moda;ans%=moda;
    }

    return dp[r][ex]=ans;

}
int d[1005][505][251];

int rec2(int cur,int p,int n){
    if(d[cur][p][n]!=-1)return d[cur][p][n];
    if(p==0&&n==0)return d[cur][p][n]=1;
    ll ans=0;

    if(cur-m>0&&n){
        ans+=rec2(cur-1,p,n-1);ans%=moda;
    }
    if(p)ans+=rec2(cur+1,p-1,n);
    ans%=moda;
    return d[cur][p][n]=ans;
    
    
}
void solve()
{


   
    cin>>n>>m;
    
    forl(i,505)forl(j,505)dp[i][j]=-1;
    forl(i,505)forl(j,505)forl(k,505)dp1[i][j][k]=-1;
    forl(i,1005)forl(j,505)forl(k,251)d[i][j][k]=-1;
    int ans=0;


    for(int i=m/2;i<=m;i++){

        ans+=rec(2,i-(m-i))*1ll*rec2(m,i,m-i)%moda;

        ans%=moda;
    }
    cout<<ans<<nl;

}
#undef int
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;

    // cin >> t;

    

    // for (int i = 1; i <N; i++)
    // {

    //        //whether to take everything or not, means lp[i]condition
    //        if(!lp[i])
    //         for (int j = 2*i; j < N; j += i)
    //         {

    //             lp[j]=i;
                

    //         }
            

    // }
    
    while (t--)
    {

        solve();
    }
    return 0;
}