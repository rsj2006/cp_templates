#include<bits/stdc++.h>
using namespace std;

int N=1e6+3;

int dp[100000000];
int fib( int n){
	if(dp[n]!=-1) return dp[n];

	if(n==0)return  dp[n]=1;
	if(n==1) return dp[n]= 1;
	else return dp[n]= fib( n-1)+fib(n-2);
}

int main(){
int n;
cin>>n;
	memset(dp,-1,sizeof(dp));;
return 0;
}
