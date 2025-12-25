#include<bits/stdc++.h>
using namespace std;


int main(){int t;cin>>t;
while(t--){
	int n;
	int x;
	cin>>n;
	cin>>x;
	if(n==1||n==2) cout<<"1"<<endl;
	else if((n-2)%x==0) cout<<1+(n-2)/x<<endl;
	else if((n-2)%x!=0) cout<<1+1+(n-2)/x<<endl;
}
	return 0;}

