#include<bits/stdc++.h>
using namespace std;

int main(){int t;
cin>>t;while(t--){int n;cin>>n;
int arr[n];long long int sum=0;long long int sum1=0;
for(int i=0;i<n;i++) cin>>arr[i];
	for(int i=0;i<n;i++){
		if(arr[i]>0) sum+=arr[i];
		else sum1+=arr[i];
	}
	if(abs(sum1)>sum) cout<<abs(sum1)-sum<<endl;
	else cout<<sum-abs(sum1)<<endl;
}

return 0;
}
