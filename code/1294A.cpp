#include<bits/stdc++.h>
using namespace std;


int main(){int t;cin>>t;
while(t--){
	int a,b,c,n;
	cin>>a>>b>>c>>n;
	int A,B,C;
	int k;
	k=a+b+c+n;
	if(k%3==0){int i=k/3;
		A=i-a;
		B=i-b;
		C=i-c;
		if(A>=0&&B>=0&&C>=0) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	else cout<<"NO"<<endl;
}
return 0;
}
