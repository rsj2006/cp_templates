#include<bits/stdc++.h>
using namespace std;


int main(){
int n;
cin>>n;
int c=0;
for(int i=1;i<=n;i++){int p,q,r;
	cin>>p>>q>>r;
int count=0;

if(p==1)count++;
if(r==1)count++;if(q==1)count++;
if(count>=2)c++;
	}
	cout<<c;
	return 0;
}
