#include<bits/stdc++.h>
using namespace std;
 
 
int main(){string s="Timur";
 
int t;
cin>>t;
while(t--){int n,a,q;int c=0,m=0,v=0;
cin>>n>>a>>q;
string s;
cin>>s;

if(a==n) {cout<<"YES"<<endl;}
else{for(int i=0;i<q;i++){
if(s[i]=='+') c++;
else m++;

}
if((c+a)<n) cout<<"NO"<<endl;
else {
	for(int i=0;i<q;i++){
		if(s[i]=='+'){

			for(int j=i-1;j>=0;j--){
				if(s[j]=='-') {
					s[j]='0';
					break;
				}
			}
		}
	}
	for(int i=0;i<q;i++){
		if(s[i]=='0') v++;
	}
	if((c+a-v)>=n) cout<<"YES"<<endl;
	else cout<<"MAYBE"<<endl;

	}
}}




	return 0;
}