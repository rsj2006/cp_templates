#include<bits/stdc++.h>
using namespace std;

// int N=1e6+3;
int main(){int n;
cin>>n;
long long sum=0;
int arr[n][n];
int m=INT_MAX;
for(int i=0;i<n;i++){
	for(int j=0;j<n;j++){
		cin>>arr[i][j];if(i+j==n-1) {m=min(arr[i][j],m);cout<<m<<endl;}sum+=arr[i][j];
	}
}

cout<<sum-m;

return 0;
}
