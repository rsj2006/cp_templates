#include <bits/stdc++.h>
using namespace std;

/*
4
0 10 15 20
10 0 35 25
15 35 0 30
20 25 30 0

*/
int n;
int dp[20][100000];
int arr[2000][2000];

int rec(int ver,int mask)
{
    if(dp[ver][mask]!=-1)return dp[ver][mask];
    if(__builtin_popcountll(mask)==n){
        return dp[ver][mask]=arr[ver][1];
    }
    int ans=INT_MAX;
    for(int i=2;i<=n;i++){
        if((((mask)>>(i-1))&1)==0)
        ans=min(ans,arr[ver][i]+rec(i,mask|(1<<(i-1))));
    }
    return dp[ver][mask]=ans;

}
void solve()
{

    cin>>n;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)cin>>arr[i+1][j+1];
    for(int i=0;i<=n;i++)
        for(int j=0;j<=(1ll<<(n));j++)dp[i][j]=-1;

    cout<<rec(1,1);
}

#undef int

int main()
{
    solve();
    
    return 0;
}