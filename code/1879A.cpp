#include<bits/stdc++.h>
using namespace std;


int main(){int t;
cin>>t;
while(t--){
	int n,g=0,k=0,p,count=0;
	cin>>n;
	int s[n][2];
	for(int i=0;i<n;i++) cin>>s[i][0]>>s[i][1];
	for(int i=1;i<n;i++){
		if(s[0][0]>s[i][0]) continue;
		else {
		
			count ++;}
	}
	if(count!=0){int arr[count][1];
	p=count;
	count =0;
	for(int i=1;i<n;i++){
		if(s[0][0]>s[i][0]) continue;
		else {arr[count][0]=s[i][1];
			g=1;
			count ++;}
	}


	for(int i=0;i<p;i++){
		if(s[0][1]>arr[i][0]) continue;
		else {
			k=1;
			break;}}

	}
	if(count==0) cout<<s[0][0]<<endl;
	else {if(g==0) cout<<s[0][0]<<endl;
    else if(g==1&&k==0) cout<<s[0][0]<<endl;
    else if(g==1&&k==1) cout<<"-1"<<endl;}}

	return 0;


}
