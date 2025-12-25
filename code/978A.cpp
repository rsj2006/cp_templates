#include<bits/stdc++.h>
using namespace std;

int main(){int k=0;int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
for(int i=0;i<n;i++){
	for(int j=i+1;j<n;j++)
	{if(arr[j]==arr[i]) {arr[i]=0;k++;break;}

	}
}cout<<n-k;
cout<<endl;
for(int i=0;i<n;i++){
	if(arr[i]!=0) cout<<arr[i]<<" ";
}
return 0;
}
