#include <bits/stdc++.h>
using namespace std;

/*
Algo Assignment 4: Problem 2
Input:
3 3
0 0 0
0 1 0
0 0 0

*/

int32_t main() {
    int n, m;
    cin>>n>>m;
    int v[n][m];
    int dp[n][m];
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            cin>>v[i][j];
            dp[i][j]=0;
        }
    }
    if (v[n-1][m-1] == 1) {
        cout << 0;
        return 0;
    }
    dp[n-1][m-1]=1;
    for(int i=n-1;i>=0;i--){
        for(int j=m-1;j>=0;j--){
            if(v[i][j]){dp[i][j]=0;continue;}
            if(j!=m-1)dp[i][j]+=dp[i][j+1];
            if(i!=n-1)dp[i][j]+=dp[i+1][j];
        }
    }
    cout<<dp[0][0]<<endl;

    //space optimisation
    vector<int> pdp(m,0);
    pdp[m-1]=1;
    for(int i=n-1;i>=0;i--)
    {
        vector<int> ndp(m,0);
        for(int j=m-1;j>=0;j--){
            if(v[i][j]){ndp[j]=0;continue;}
            if(j!=m-1)ndp[j]+=ndp[j+1];
            ndp[j]+=pdp[j];
        }
        
        swap(pdp,ndp);
    }
    cout<<pdp[0];
    
    return 0;
}