#include<bits/stdc++.h>
using namespace std;
 
int main(){int t;
cin>>t;
while(t--){int p=0;int u=0;
	int n;
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++) cin>>arr[i];
		int brr[n];
	for(int i=0;i<n;i++) cin>>brr[i];
	if(!(arr[0]==0)){int k=arr[0]-brr[0];
	
	if(k>=0){	for(int i=0;i<n;i++){
			if(arr[i]<=k) arr[i]=0;
			else arr[i]-=k;
		
	}
	for(int i=0;i<n;i++){
		if(!(arr[i]==brr[i])) {cout<<"NO"<<endl;p=1;break;}
	}if(p==0) cout<<"YES"<<endl;
 
			
 
		}else cout<<"NO"<<endl;}
		else {int w=-1;
		for(int i=0;i<n;i++){
			if(arr[i]>0) {w=i;break;}
		}
 
				int k=arr[w]-brr[w];
		if(k>=0){for(int i=0;i<n;i++){
			if(arr[i]<=k) arr[i]=0;
			else arr[i]-=k;
		}
	
	for(int i=0;i<n;i++){
		if(!(arr[i]==brr[i])) {cout<<"NO"<<endl;u=1;break;}
	}if(u==0) cout<<"YES"<<endl;
 
			
 
		}
		else cout<<"NO"<<endl;}
		
}
 
return 0;
}