#include <bits/stdc++.h>
using namespace std;
int fun(int n){return n/4;
	
}

int main() {int t;
cin>>t;
while(t--){int n;
cin>>n;
	string s;


	int t=0,m=0;
	cin>>s;
	int arr[n],brr[n];
	int y=0,a=0;int w=0,q=0;
	
	for(int i=0;i<n;i++){
		if(s[i]=='T') t++;
		else m++;
	}
	for(int i=0;i<n;i++){
		if(s[i]=='T') w++;
		else {arr[y]=w;brr[y]=t-w;y++;}
	}


int f=0;bool e=0;
	if(!(s[0]=='M'||s[n-1]=='M')) {
	if(m*2==t) {for(int i=0;i<n;i++){
		if(s[i]=='M'){
			if(arr[f]>=f+1&&brr[f]>=m-f) continue;
			else {e=1;break;}
		}
		
	}
	
		if(e==0) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
}else cout<<"NO"<<endl;}
else cout<<"NO"<<endl;}



    return 0;
}
