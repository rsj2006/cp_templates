#include<bits/stdc++.h>
using namespace std;
int main(){int t;
cin>>t;
while(t--){
int n;
cin>>n;int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
int sum=0;
for(int i=0;i<n;i++) sum+=arr[i];
int p;
if(sum%n==0) p=sum/n;
else p=sum/n+1;
cout<<p<<endl;


	
}return 0;
}