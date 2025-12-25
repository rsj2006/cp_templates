#include<bits/stdc++.h>
using namespace std;


int main(){int n;
cin>>n;
string s;
cin>>s;
int a=0,b=0;

for(int i=n;i>=0;i=i-1 ){if(s[i]=='A')a++;
	if(s[i]=='D')b++;
	
}
if(a>b) cout<<"Anton";
else if(b>a) cout<<"Danik";
else cout<<"Friendship";
	return 0;}
