//Author:Leftist / Shunpower
//Rain Temperature & Cloud Moon
//May the force be with you and me.
#include <bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
#define pb emplace_back
#define ll long long
#define ull unsigned long long
#define inf INT_MAX
#define uinf INT_MIN
#define pii pair<int,int>
#define pll pair<ll,ll>
#define fr1(i,a,b) for(int i=a;i<=b;i++)
#define fr2(i,a,b) for(int i=a;i>=b;i--)
#define fv(i,p) for(int i=0;i<p.size();i++)
#define ld long double
#define il inline
#define ptc putchar
//Quickly power: ll d=qpow(b,p>>1,k);
//Segment Tree: Memory Limit Excceed
//Segment Tree: Modify()->Pushdown()
//Mod: +M, %M, define int ll
//Mod: Don't use 998244353 instead of 1e9+7 and so on
//Don't solve a problem for too long time.
using namespace std;
const int N=1e5+10;
namespace Shun{
    int lowbit(int x){
        return x&-x;
    }
    template <typename T>
    inline void read(T &x){
       T s=0,w=1;
       char ch=getchar();
       while(ch<'0'||ch>'9'){
            if(ch=='-'){
                w=-1;
            }
            ch=getchar();
        }
       while(ch>='0'&&ch<='9'){
            s=s*10+ch-'0';
            ch=getchar();
       }
       x=s*w;
    }
    template <typename T>
    inline void write(T x){
        if(x<0){
            putchar('-');
            x=-x;
        }
        if(x>9){
            write(x/10);
        }
        putchar(x%10+'0');
    }
}
using namespace Shun;
int tc;
int n,m;
int rb,cb,rd,cd;
vector <pii> path;
vector <ll> t;
ll p;
const ll mod=1e9+7;
ll qpow(ll b,ll p){
    if(!p) return 1;
    ll d=qpow(b,p>>1);
    if(p&1) return d*d%mod*b%mod;
    else return d*d%mod;
}
ll inv(ll x){
    return qpow(x,mod-2);
}
int rdx,rdy;
bool checksame(int sx,int sy,int dx,int dy){
    if(sx+dx<1||sx+dx>n) dx*=-1;
    if(sy+dy<1||sy+dy>m) dy*=-1;
    return sx==rb&&sy==cb&&dx==rdx&&dy==rdy;
}
void solve(){
    path.clear();
    t.clear();
    cin>>n>>m>>rb>>cb>>rd>>cd>>p;
    p=p*inv(100)%mod;
    int sx=rb,sy=cb;
    int dx=1,dy=1;
    if(sx+dx<1||sx+dx>n) dx*=-1;
    if(sy+dy<1||sy+dy>m) dy*=-1;
    rdx=dx,rdy=dy;

    cout<<sx<<" "<<sy<<" "<<dx<<" "<<dy<<endl;
    do{
        path.pb(mp(sx,sy));
        if(sx+dx<1||sx+dx>n) dx*=-1;
        if(sy+dy<1||sy+dy>m) dy*=-1;
        sx+=dx,sy+=dy;
        // cout<<sx<<" "<<sy<<" "<<dx<<" "<<dy<<endl;
    }while(!checksame(sx,sy,dx,dy));
    ll k=path.size();
    cout<<k<<endl;
    fr1(i,0,path.size()-1){
        if(path[i].fi==rd||path[i].se==cd) t.pb(i);
    }
    ll c=qpow((mod+1-p)%mod,t.size());
    ll ans=0;
    fr1(i,0,(int)t.size()-1){
        ll coff=qpow((mod+1-p)%mod,i)*p%mod;
        ll sum1=t[i]*inv((1+mod-c)%mod)%mod;
        ll sum2=k*c%mod*inv((1+mod-c)%mod)%mod*inv((1+mod-c)%mod)%mod;
        (ans+=coff*(sum1+sum2)%mod)%=mod;
    }
    cout<<ans<<'\n';
}
int main(){
#ifdef SHUN
    freopen("hack.txt","r",stdin);
    freopen("out.txt","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin>>tc;
    while(tc--) solve();
    return 0;
}
//ETERNAL LOVE FOR LY and SHUN.