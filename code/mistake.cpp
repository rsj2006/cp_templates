//1)always code things like 2 pointers using 
// while(i&&j) and incrementing appropriately

//2)
/*
stable rhna h, ek jgh rough work krna h
jha thoda change krna pdta h logic me ek test chlane ke baad wha error ke chances jada rhte h
*/

//3)
/*
atleast pretests joh given hote h qn me explaination ke sath
woh toh dekh liya karo, usse common mistakes nhi hoti
agr pretest 1 pe wrong aa rha toh logic ko pkka krne ka try karo
requestion why wrong*/

//4)
/*
dijisktra me priority queue*/


//5)
/* modulo me hmesha final answer positive*/

//6)/*s.si is n2 for tree*/

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long
#define int ll
#define pb push_back
#define all(x) x.begin(), x.end()
#define nl '\n'
typedef __gnu_pbds::tree<int, __gnu_pbds::null_type, less_equal<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;
typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update> indexed_set;

#define multi_ordered_set tree<ll, null_type, less_equal<ll>, rb_tree_tag, tree_order_statistics_node_update>
// to erase single value from multi_ordered_set use  s.erase(s.upper_bound(value));

#define bin(x) __builtin_popcountll(x)
#define read(v, n)              \
    for (int i = 0; i < n; i++) \
    cin >> v[i]
#define in insert
#define con continue
#define yes cout << "YES" << nl
#define no cout << "NO" << nl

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
#define PI 3.14159265358979323846
#define len(st) (ll) st.size()
#define inf (ll)1e18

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
// TIME , MEMORY??
// FULL ALGO ??
// can be simplfied??
// int lp[N];
//edge case
//don't use inv if M is not prime
//always calculate ifact in less time
const int N = 5* ((int)1e5) + 100;



void solve() {
    

}

#undef int

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t=1;  

    cin>>t;
    // int ta=0;
    while(t--)
        {
            solve();
    }
    
    return 0;
}