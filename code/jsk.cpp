#include<bits/stdc++.h>
#define ll long long
#define vi vector<int>
#define vvi vector<vi>
#define pii pair<int,int>
#define mod1 1000000007
#define mod2 998244353
#define pb push_back
#define inf 1e18
#define ff first
#define ss second
#define vll vector<ll>
#define all(n) n.begin(),n.end()
#define lb() lower_bound()
#define ub() upper_bound()
#define gcd() __gcd()
#define ms(x,v) memset(x,v,sizeof(x))
#define inp(ar,n) for(int i=0;i<n;i++) cin>>ar[i];
#define iloop(n)    for(int i=0;i<n;i++)
#define jloop(n)    for(int j=0;j<n;j++)
#define itloop(ar) for(auto it : ar)
#define MOD mod1
ll mod(ll a){return (a%MOD+MOD)%MOD;}
ll add(ll a,ll b){return mod(mod(a)+mod(b));}
ll sub(ll a,ll b){return mod(mod(a)-mod(b));}
ll mul(ll a, ll b){return mod(mod(a)*mod(b));}
ll binpow(ll a, ll b){ mod(a);ll res=1;while(b>0)
{if(b&1) res=mul(res, a);a=mul(a, a);b>>=1;}return res;}
ll inv(ll x){return binpow(x,MOD-2);}
ll divmod(ll a, ll b){return mul(a,inv(b));}
 
using namespace std;
 
int main(){
   ios_base::sync_with_stdio(false);
    int tc; cin>>tc;
    while(tc--){
       int n; cin>>n;
       vi ar(n); iloop(n) cin>>ar[i];
       vi dp(n,1);
 
       for(int i=1;i<n;i++){
         for(int j=i-1;j>=i-300 && j>=0;j--){
            if((i^ar[j])<(j^ar[i])){
                dp[i]=max(dp[i],dp[j]+1);
            }
         }
       }
       for(int i=0;i<n;i++)cout<<dp[i]<<" ";
        cout<<endl;
       int ans=*max_element(all(dp));
       cout<<ans<<"\n";
 
    }
}