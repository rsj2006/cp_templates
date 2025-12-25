#include<bits/stdc++.h>
using namespace std;

int main(){int n;
cin>>n;
string s;
cin>>s;int c=0;int m=0;
for(int i=0;i<n;i++){
	if(s[i]=='S'){
		if(s[i+1]=='F') c++;

	}
else {
	if(s[i+1]=='S') m++;
}
}
if(c>m) cout<<"YES"<<endl;
else cout<<"NO";


return 0;
}
