#include<bits/stdc++.h>
using namespace std;


int main(){int t;
cin>>t;
while(t--){
	int n,k;cin>>n;
	int arr[n];
	for(int i=0;i<n;i++) cin>>arr[i];
	for(int i=0;i<n;i++){	if(i!=0){if(arr[i+1]!=arr[i]){if(arr[i]!=arr[i-1]) k=i;
else k=i+1;}}
	else {if(arr[1]!=arr[0]) {if(arr[2]==arr[1]) k=0;
else k=1;}
		}}
		cout<<k+1<<endl;
}

	return 0;}

