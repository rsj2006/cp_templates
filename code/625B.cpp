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
#define vi std::vector<int>
int N = 2*1e3 + 1;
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
ll inv(ll a,ll b){
    if(gcd(a,b)!=1)return -1;
    return a<=1?a:b-(b/a)*inv(b%a,b)%b;
}



int32_t main()
{

    int t = 1;
    cin>>t;cout<<inv(2,998244353);
    while (0)
    { int k;
        int n,m;cin>>n>>m>>k;
        vi v(n);
        read(v,n);ll ans=0;
        int mp[m]={0};
        for(int i=0;i<n;i++){
            mp[v[i]%m]++;
        }

ll ans1=0;
k=2;m=6;
for(int i=4;i>=4;i++){
int k1=k;
int m1=m;int i1=i;
int g1=gcd(k,m);
int g=gcd(i,g1);
k1/=g;i1/=g;m1/=g;
if(gcd(i1,m1)!=1)con;
ll in=inv(i1,m1);
k1=((k1%m1)*1ll*(in%m1))%m1;
while(k1<m){
    cout<<k1<<nl;k1+=m;
}
}


    }
    return 0;
}