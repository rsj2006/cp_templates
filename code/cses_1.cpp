#include<bits/stdc++.h>

  
using namespace std;
#define ll long long
#define pb push_back
#define all(x) x.begin(),x.end()
ll max1(ll a, ll b){if(a>b)return a;else return b;}
int a,b;

ll min1(ll a,ll b){if(a>b)return b;else return a;}
int N=1e9+7;
int dp[502][500];

int rec(int a,int b){
	if(dp[a][b]!=-1)return dp[a][b];
	if(a==b)return dp[a][b]=0;
	int ans=0;
	if(a>b)ans=1+rec(a-b,b);
	else ans=1+rec(a,b-a);
		return dp[a][b]=ans;
	
			}

int main(){
    memset(dp,-1,sizeof(dp));
cin>>a>>b;cout<<rec(a,b);
				return 0;
}