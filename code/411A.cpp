#include<bits/stdc++.h>
using namespace std;


int main(){string s;
cin>>s;

int p=s.size();
int g=0,a=0,b=0;
for(int i=0;i<p;i++) {
	if (s[i]<='Z'&&s[i]>='A') g=1;
	if(s[i]<='9'&&s[i]>='0') a=1;
	if(s[i]<='z'&&s[i]>='a') b=1;

}
if((p>5||p==5)&&g==1&&a==1&&b==1) cout<<"Correct";
else cout<<"Too weak";

	return 0;}
