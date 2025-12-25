#include <bits/stdc++.h>
using namespace std;


int main()
{int n,k;
cin>>n>>k;
if(n==0) cout<<"0";
else{int i=0;
int l=0,m=0;
while(n>0&&m<k){
	int p=n%10;
	if(p==0) m++;
	else l++;
	n=n/10;i++;
}
if(m==k&&n>0) cout<<l;
		if(m<k) {if(m!=0) cout<<i-1;else cout<<l;}
}

return 0;
}
