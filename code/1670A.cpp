#include<bits/stdc++.h>
using namespace std;
int  chk(int n,int *p){
	for(int i=0;i<n-1;i++){
		if(*(p+i)<=*(p+i+1)) continue;
		else return 0;

	}
	return 1;
}

int main(){int t;cin>>t;
while(t--){
int n;int m,c;
int k=m=c=0;
cin>>n;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
for(int i=0;i<n;i++){
	if(arr[i]>0) c++;
		else if(arr[i]<0) m++;
	else k++;
}int p=c;
if((m+k)==n) {if(chk(n,arr)==1) cout<<"YES"<<endl;
else cout<<"NO"<<endl;}
if((c+k)==n) {if(chk(n,arr)==1) cout<<"YES"<<endl;
else cout<<"NO"<<endl;}
for(int i=n-1;i>=0,c>0;i--){
	if(arr[i]<0) {arr[i]=-arr[i];c--;}

}
for(int i=0;i<n,p>0;i++){
	if(arr[i]>0) {arr[i]=-arr[i];c--;}
}
if(chk(n,arr)==1 ) cout<<"YES"<<endl;
else cout<<"NO"<<endl;


}return 0;
}
