#include <bits/stdc++.h>
using namespace std;

/*
Algo Assignment 3: Problem 2
Input:
3 3
-3 9 1
-5 -9 0
12 -4 -2

*/

int32_t main() {
    int n, m; cin>>n>>m;
    int arr[n+1][m+1];
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)cin>>arr[i][j];
    int dp[n+1][m+1];
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)dp[i][j]=(int)1e9;
    for(int i=n;i>=1;i--){
        for(int j=m;j>=1;j--){
            if(j==m&&i==n){
                if(arr[i][j]>0)dp[i][j]=1;
                else dp[i][j]=-arr[i][j]+1;
                continue;
            }
            int nx=(int)1e9;
            if(j!=m)nx=min(nx,dp[i][j+1]);
            if(i!=n)nx=min(nx,dp[i+1][j]);
            if(arr[i][j]>0)dp[i][j]=1;
            else dp[i][j]=-arr[i][j]+1;
            if(arr[i][j]>0)nx-=arr[i][j]+1;
            else nx-=1;
            dp[i][j]+=max(nx,0);          
        }
    }
    
    cout<<dp[1][1];
    return 0;
}
