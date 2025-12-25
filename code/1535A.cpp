#include<bits/stdc++.h>
using namespace std;


int main(){int t;
cin>>t;
while(t--){int arr[4];int k,m,w=0;
for(int i=0;i<4;i++) cin>>arr[i];
int brr[2];
for(int i=0;i<4;i=i+2){
	if(arr[i]>arr[i+1]) brr[i/2]=arr[i];
	else brr[i/2]=arr[i+1];
}
for(int i=0;i<2;i++){
	for(int j=0;j<4;j=j+2){
		if(brr[i]>min(arr[j],arr[j+1])) continue;
		else {
			w=1;
			break;
		}
	}
} if(w==0) cout<<"YES"<<endl;
else cout<<"NO"<<endl;}

return 0;}
