//******max mean can also be finded using this see atcoder weekly
//on vivek gupta's sir channel 

//in this we are adding one if the no is greater than equal , otherwise subtracting -1
//in short for median generally defined in cp problems ,more than half elements must be greater or equal to the no
//if we are using binary search then there is no worry but if not then we need to make sure that element must be present
//in the subarray or array which we are finding median for

//also there is way by maintaing two multiset of size k/2 each(sliding window cost cses)
//in short you have to deal two parts one less than m and second greater than equal to m , if len is even then sum must be greater than 2 else 1


//great question 'unique median' on cf, in this i was able to find that i can count
//no of bad subarrays by giving -1 to <=x and +1 to >x but i
//was unable to find out that how to cancel the effects of 
//smaller no and there are cases when they are subtracting 
//extra then required , you can see sample input 2,
//so learning is this sometimes instead of subtracting lesser
//we can see that if i make sure that subarray has atleast one
//occurence of x , then my work is simple and i don't need
//to subtract the lesser one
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
const int N = 500010;
int n,k;
int v[N];
int r;
ll dp[N];
bool d[N];

ll rec(int ver){

    if(d[ver])return dp[ver];
    d[ver]=1;

    if(ver==0){
        if(r<=v[ver])return dp[ver]=1;
        return dp[ver]=-1;
    }
    if(ver-k<0){
        if(r<=v[ver])return dp[ver]=rec(ver-1)+1;
        else return dp[ver]=rec(ver-1)-1;
    }
    if(ver%k==0){
        ll ans=rec(ver-k);
        if(r>v[ver])ans=max1(ans,-1);
        else ans=max1(ans,1);
        return dp[ver]=ans;
    }
    ll ans=rec(ver-k);
    if(r>v[ver])ans=max1(ans,rec(ver-1)-1);
    else ans=max1(ans,rec(ver-1)+1);
    return dp[ver]=ans;
}
bool fun(int k){
    r=k;
    forl(i,n)d[i]=0;
    

    if(rec(n-1)>0)return 1;
    return 0;
}

void solve()
{
    cin>>n>>k;
    read(v,n);

    ll lo=1,hi=1e9;
    

    while(hi-lo>1){
        int mid=(hi+lo)/2;
        if(fun(mid))lo=mid;
        else hi=mid-1;
    }
    if(fun(hi))cout<<hi<<nl;
    else cout<<lo<<nl;
}
int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;

    cin >> t;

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