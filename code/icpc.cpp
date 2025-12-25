#include<bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;
using vll = vector<ll>;
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define sz(c) ll((c).size())
#define all(a) (a).begin(), (a).end()
#define ff first
#define ss second
#define mp make_pair
#define pb push_back
const char nl = '\n';

#define int ll
int max1(int a,int b){
  if(a>b)return a;return b;
}

void solve()
{
  int k;cin>>k;
  vector<int> v(7);
  int ans=0;
  for(int i=0;i<7;i++){cin>>v[i];ans+=v[i];}
  if(ans%k){v[6]+=k-ans%k;
  ans+=k-ans%k;}

  int mans=(ans+k-1)/k+3;

  int tk=0;
  int req=v[0]%k;
  req=k-req;req%=k;
  if(req<=v[3]+v[5]+v[6]){
    if(v[1]%k||v[2]%k)mans=min(mans,2+(ans-k)/k);
    else mans=min(mans,2+ans/k);
    tk=1;
  }
  req=v[1]%k;
  req=k-req;req%=k;
  if(req<=v[3]+v[4]+v[6]){
    if(v[0]%k||v[2]%k)mans=min(mans,2+(ans-k)/k);
    else mans=min(mans,2+ans/k);
    tk=1;
  }
  req=v[2]%k;
  req=k-req;req%=k;
  if(req<=v[4]+v[5]+v[6]){
    if(v[1]%k||v[0]%k)mans=min(mans,2+(ans-k)/k);
    else mans=min(mans,2+ans/k);
    tk=1;
  }
  
  //AB
  {
    int ra=v[0]%k;ra=k-ra;ra%=k;
    int rb=v[1]%k;rb=k-rb;rb%=k;
    int mn=max1(ra-v[5],0);
    int sur=ra-mn;
    ra=mn;
    mn=max1(rb-v[4],0);
    sur+=rb-mn;
    rb=mn;
    if(ra+rb>=v[3]){
      if(ra+rb<=v[3]+v[6])tk=2;
    }
    else if(v[3]-ra-rb<=sur)tk=2;
    else{
      int sum=v[3]-ra-rb-sur;
      sum%=k;
      sum=k-sum;sum%=k;
      if(sum<=v[4]+v[6]||sum<=v[6]+v[5]){
        tk=2;
      }
      else if(sum<=v[4]+v[5]+v[6]){
        if(v[5]<=(k-v[0]%k)%k||v[4]<=(k-v[1]%k)%k)tk=2;
      }
    }

  }
  
  //BC
  {
    swap(v[0],v[2]);swap(v[3],v[4]);
    int ra=v[0]%k;ra=k-ra;ra%=k;
    int rb=v[1]%k;rb=k-rb;rb%=k;
    int mn=max1(ra-v[5],0);
    int sur=ra-mn;
    ra=mn;
    mn=max1(rb-v[4],0);
    sur+=rb-mn;
    rb=mn;
    if(ra+rb>=v[3]){
      if(ra+rb<=v[3]+v[6])tk=2;
    }
    else if(v[3]-ra-rb<=sur)tk=2;
    else{
      int sum=v[3]-ra-rb-sur;
      sum%=k;
      sum=k-sum;sum%=k;
      if(sum<=v[4]+v[6]||sum<=v[6]+v[5]){
        tk=2;
      }
      else if(sum<=v[4]+v[5]+v[6]){
        if(v[5]<=(k-v[0]%k)%k||v[4]<=(k-v[1]%k)%k)tk=2;
      }
    }
    swap(v[0],v[2]);swap(v[3],v[4]);

  }
  

  //CA
  {
    swap(v[1],v[2]);swap(v[3],v[5]);
    int ra=v[0]%k;ra=k-ra;ra%=k;
    int rb=v[1]%k;rb=k-rb;rb%=k;
    int mn=max1(ra-v[5],0);
    int sur=ra-mn;
    ra=mn;
    mn=max1(rb-v[4],0);
    sur+=rb-mn;
    rb=mn; 
    if(ra+rb>=v[3]){
      if(ra+rb<=v[3]+v[6])tk=2;
    }
    else if(v[3]-ra-rb<=sur)tk=2;
    else{
      int sum=v[3]-ra-rb-sur;
      sum%=k;
      sum=k-sum;sum%=k;
      if(sum<=v[4]+v[6]||sum<=v[6]+v[5]){
        tk=2;
      }
      else if(sum<=v[4]+v[5]+v[6]){
        if(v[5]<=(k-v[0]%k)%k||v[4]<=(k-v[1]%k)%k)tk=2;
      }
    }
  }
  
  if(tk==2){
    cout<<ans/k<<nl;
    return;
  }
  if(v[0]%k||v[1]%k||v[2]%k)mans=min(mans,(ans-k)/k+3);
  if(!tk){
    if(ans-v[1]-v[2]-v[4]>=k-1){
       mans=min(mans,ans/k+1);
    }
    if(ans-v[0]-v[2]-v[5]>=k-1){
       mans=min(mans,ans/k+1);
    }
    if(ans-v[1]-v[0]-v[3]>=k-1){
       mans=min(mans,ans/k+1);
    }
  }
  cout<<mans<<nl;

  
}

int32_t main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int ts = 1;
  cin >> ts;
  while (ts--) solve();
}