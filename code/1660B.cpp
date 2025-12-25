#include<bits/stdc++.h>
using namespace std;
int main(){int t;
cin>>t;
while(t--){
int n;
cin>>n;int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
sort(arr,arr+n);
if(n>1){
if((arr[n-1]-arr[n-2]==0)||(arr[n-1]-arr[n-2]==1)) cout<<"YES"<<endl;
else cout<<"NO"<<endl;}
else if(arr[0]>1) cout<<"NO"<<endl;
else cout<<"YES"<<endl;

	
}return 0;
}