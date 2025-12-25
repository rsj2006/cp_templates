#include<bits/stdc++.h>
using namespace std;


int main(){string s;
string l;int g=0;int k;
cin>>s>>l;
int p=s.size();
for(int i=0;i<p;i++) {
	if(!(s[i]==l[i]||(s[i]-l[i])==32||(s[i]-l[i])==(-32))){g=1;k=i;break;}
	
}
if(g==1) {if(s[k]>l[k]) cout<<"1";
else cout<<"-1";}
else cout<<"0";
return 0;
}
