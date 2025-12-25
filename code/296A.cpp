#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define all(x) x.begin(), x.end()
#define pb push_back
ll max1(ll a, ll b)
{
    if (a > b)
        return a;
    else
        return b;
}
ll min1(ll a,ll b){if(a>b)return b;else return a;}
ll m;
ll N=1e3+1;

ll ways(ll a){ll way=0;
	for(ll i=2;i<N;i++){
		way+=a/(i*i*i);
	}return way;
}
bool fun(ll k){
	ll p=ways(k);
	return p>=m;

}
void solve(){
	cin>>m;
	ll lo=0;ll hi=1e18;
	while(hi-lo>1){ll mid=(hi+lo)/2;
		if(fun(mid))hi=mid;
		else lo=mid+1;
	}
	if(fun(lo)&&ways(lo)==m)cout<<lo<<endl;
	else if(fun(hi)&&ways(hi)==m)cout<<hi<<endl;
	else cout<<"-1\n";

}

int arr[2000001];
int main()
{int t=1;
// cin>>t;
while(t--){
	int n;
	cin>>n;vector<int> a1;
	multiset<int> st;bool e=0;
	for(int i=0;i<n;i++){int a;cin>>a;a1.pb(a);st.insert(a);}
		vector<int> v(all(st));
	for(int i=0;i<n;i++){
			if(v[i]!=a1[i]){e=1;break;}
		}
ll m=1e18;
	for(int i=1;i<N;i++){ll c=1;ll ways=0;
		for(int j=0;j<n;j++ ){
			ways+=abs(c-v[j]);c*=i;
		}m=min1(ways,m);
	}
cout<<m<<endl;
}   

    return 0;
}
