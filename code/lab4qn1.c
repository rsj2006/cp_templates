#include <bits/stdc++.h>
using namespace std;

/*
Algo Assignment 4: Problem 1
Input:
3 9
2 3 5

*/

const int mod = 1e9+7;

const int sz=(int)1e6+5;
int dp[sz];

int main() {
    int n, x;
    cin>>n>>x;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) {
        cin>>v[i];
    }
    dp[0]=1;

    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        for(int j=0;j<=x;j++){
            if(j-v[i]>=0)dp[j]+=dp[j-v[i]];
            dp[j]%=mod;
        }
    }
    cout<<dp[x];
    
    return 0;
}