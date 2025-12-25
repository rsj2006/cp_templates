#include<bits/stdc++.h>
int max(int a,int b){
	if(a>b) return a;
	else return b;
}
int gcd(int a,int n){
	int i=1;	int m;
	while(i<=a){
	
		if((n%i==0)&&(a%i==0)) m=max(m,INT_MIN);


		i++;
	}
	return m;
}
using namespace std;
int main(){int a,b,n;
cin>>a>>b>>n;
while(n>0){int k;
	  k=gcd(a,n);
	
	n=n-k;
	
}if(n==0) cout<<"0";
else cout<<"1";

return 0;
}